#include "ll/content/test/Performance.h"

#include <algorithm>
#include <array>
#include <atomic>
#include <chrono>
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <mutex>
#include <optional>
#include <string>
#include <string_view>
#include <utility>

#include "fmt/format.h"

#include "ll/api/event/EventBus.h"
#include "ll/api/event/player/PlayerJoinEvent.h"
#include "ll/api/memory/Hook.h"
#include "ll/api/memory/Memory.h"
#include "ll/api/network/packet/Packet.h"

#include "ll/content/core/data/DataCollectionsPacket.h"
#include "ll/content/entity/InternalComponent.h"
#include "ll/content/registry/DeferredRegister.h"
#include "ll/content/registry/Ref.h"
#include "ll/content/test/TestItems.h"
#include "ll/content/test/TestMod.h"

#include "mc/deps/core/math/Vec3.h"
#include "mc/deps/core/memory/IMemoryAllocator.h"
#include "mc/deps/core/string/HashedString.h"
#include "mc/deps/core/utility/BinaryStream.h"
#include "mc/deps/nbt/CompoundTag.h"
#include "mc/network/LoopbackPacketSender.h"
#include "mc/network/MinecraftPacketIds.h"
#include "mc/network/Packet.h"
#include "mc/world/actor/Actor.h"
#include "mc/world/actor/item/ItemActor.h"
#include "mc/world/actor/player/Player.h"
#include "mc/world/item/ItemStack.h"
#include "mc/world/item/registry/ItemRegistryRef.h"
#include "mc/world/level/BlockSource.h"
#include "mc/world/level/Level.h"
#include "mc/world/level/Spawner.h"

#include <Windows.h>

namespace ll::content::test {

using namespace std::chrono_literals;
using namespace literals;

using Allocator = ::Bedrock::Memory::IMemoryAllocator;

static thread_local std::size_t* allocationCounter{};

template <class... Args>
struct CountedSlot {
    inline static void* (*original)(Allocator*, Args...){};

    static void* call(Allocator* self, Args... args) {
        if (allocationCounter != nullptr) {
            ++*allocationCounter;
        }
        return original(self, args...);
    }
};

struct SlotPatch {
    std::optional<uint> index;
    memory::FuncPtr     counting;
    memory::FuncPtr*    original;
};

template <class Counted>
static SlotPatch patchOf(std::optional<uint> index) {
    return {index, memory::toFuncPtr(&Counted::call), reinterpret_cast<memory::FuncPtr*>(&Counted::original)};
}

static std::array<SlotPatch, 4> allocatorSlots() {
    return {
        patchOf<CountedSlot<uint64>>(memory::getVtableIndex(&Allocator::_allocate)),
        patchOf<CountedSlot<uint64, uint64>>(memory::getVtableIndex(&Allocator::_alignedAllocate)),
        patchOf<CountedSlot<::gsl::not_null<void*>, uint64>>(memory::getVtableIndex(&Allocator::_realloc)),
        patchOf<CountedSlot<::gsl::not_null<void*>, uint64, uint64>>(
            memory::getVtableIndex(&Allocator::_alignedRealloc)
        ),
    };
}

static void storeSlot(memory::FuncPtr& slot, memory::FuncPtr value) {
    DWORD protection{};
    VirtualProtect(&slot, sizeof(slot), PAGE_EXECUTE_READWRITE, &protection);
    std::atomic_ref{slot}.store(value, std::memory_order_release);
    VirtualProtect(&slot, sizeof(slot), protection, &protection);
}

static bool swapAllocatorSlots(bool counting) {
    auto const slots = allocatorSlots();
    if (std::ranges::any_of(slots, [](SlotPatch const& slot) { return !slot.index; })) {
        return false;
    }
    auto* const table = *reinterpret_cast<memory::FuncPtr**>(&memory::getDefaultAllocator());
    for (auto const& slot : slots) {
        if (counting) {
            *slot.original = table[*slot.index];
        }
        storeSlot(table[*slot.index], counting ? slot.counting : *slot.original);
    }
    return true;
}

static std::mutex  countingMutex;
static std::size_t countings{};
static bool        slotsCount{};

AllocationCount::AllocationCount() {
    {
        std::lock_guard lock{countingMutex};
        if (countings++ == 0) {
            slotsCount = swapAllocatorSlots(true);
        }
        mCounting = slotsCount;
    }
    mOuter            = allocationCounter;
    allocationCounter = &mCount;
}

AllocationCount::~AllocationCount() {
    allocationCounter = mOuter;
    std::lock_guard lock{countingMutex};
    if (--countings == 0 && slotsCount) {
        swapAllocatorSlots(false);
        slotsCount = false;
    }
}

std::optional<std::size_t> AllocationCount::value() const noexcept {
    return mCounting ? std::optional{mCount} : std::nullopt;
}

static std::string microseconds(std::chrono::nanoseconds time) {
    return fmt::format("{:.1f} us", static_cast<double>(time.count()) / 1000.0);
}

void expectCost(Checks& checks, std::string_view name, std::optional<Cost> const& cost, Cost const& limit) {
    if (!cost) {
        checks.expect(false, fmt::format("perf: {} (the allocator's slots weren't found to count allocations)", name));
        return;
    }
    checks.expect(
        cost->time <= limit.time && cost->allocations <= limit.allocations,
        fmt::format(
            "perf: {} ({} a run in the cheapest batch and {} allocations a run; limits {} and {})",
            name,
            microseconds(cost->time),
            cost->allocations,
            microseconds(limit.time),
            limit.allocations
        )
    );
}

void expectSize(Checks& checks, std::string_view name, std::size_t bytes, std::size_t limit) {
    checks.expect(bytes <= limit, fmt::format("perf: {} is at most {} bytes ({} bytes)", name, limit, bytes));
}

static bool measured(Checks& checks, std::string_view name, std::initializer_list<std::optional<Cost>> costs) {
    if (std::ranges::all_of(costs, [](std::optional<Cost> const& cost) { return cost.has_value(); })) {
        return true;
    }
    checks.expect(false, fmt::format("perf: {} (the allocator's slots weren't found to count allocations)", name));
    return false;
}

struct PerfCounter {
    int         value{};
    std::string label;
};

void registerPerformanceProbes() {
    static constinit DeferredRegister<InternalComponent> components{"llc_test"};
    components.add<PerfCounter>("perf_counter");
}

void measureReferences(Checks& checks, ::Level const& level) {
    static constexpr std::size_t Runs = 200;
    auto const                   side = level.isClientSide() ? "client" : "server";
    ::HashedString const         diamond{"minecraft:diamond"};
    Ref<::Item> const            byId{"minecraft:diamond"_id};
    Ref<::Item> const            byHolder{testItems().ruby};
    std::size_t                  missed{};
    auto const                   lookup =
        measure(Runs, [&] { missed += level.getItemRegistry().getItem(diamond).get() == nullptr ? 1 : 0; });
    auto const named = measure(Runs, [&] { missed += byId.tryGet(level) == nullptr ? 1 : 0; });
    auto const held  = measure(Runs, [&] { missed += byHolder.tryGet(level) == nullptr ? 1 : 0; });
    checks.expectEqual(missed, std::size_t{}, fmt::format("perf: references ({}): every lookup finds its item", side));
    if (!measured(checks, "references", {lookup, named, held})) {
        return;
    }
    expectCost(
        checks,
        fmt::format(
            "references ({}): tryGet of a reference by the identifier of a game's item, within three of the game's "
            "lookups by exact name and without allocations",
            side
        ),
        named,
        {3 * lookup->time, 0}
    );
    expectCost(
        checks,
        fmt::format(
            "references ({}): tryGet of a reference made from a mod's holder, within one of the game's lookups by "
            "exact name and without allocations",
            side
        ),
        held,
        {lookup->time, 0}
    );
}

static std::atomic<std::size_t> sentPayloadBytes{};

LL_TYPE_INSTANCE_HOOK(
    SentPayloadHook,
    memory::HookPriority::Normal,
    ::LoopbackPacketSender,
    &::LoopbackPacketSender::$sendToClient,
    void,
    ::NetworkIdentifier const& id,
    ::Packet const&            packet,
    ::SubClientId              recipientSubId
) {
    if (sentPayloadBytes.load(std::memory_order_relaxed) == 0
        && packet.getId() == ::MinecraftPacketIds::LeviLaminaRuntimePacket) {
        ::BinaryStream stream;
        packet.write(stream);
        std::string const&       written = stream.mBuffer;
        network::PacketRuntimeId runtimeId{};
        if (written.size() >= sizeof(runtimeId)) {
            std::memcpy(&runtimeId, written.data(), sizeof(runtimeId));
        }
        if (runtimeId == network::getPacketRuntimeId<core::DataCollectionsPacket>) {
            auto none = std::size_t{};
            sentPayloadBytes.compare_exchange_strong(none, written.size() - sizeof(runtimeId));
        }
    }
    origin(id, packet, recipientSubId);
}

static void measureSentPayload(Checks& checks) {
    static constexpr std::size_t Limit = 1024;
    auto const                   bytes = sentPayloadBytes.load();
    checks.expect(bytes != 0, "perf: the server sends a joining player its synced data payload");
    if (bytes != 0) {
        expectSize(checks, "the first synced data payload the server sends a joining player", bytes, Limit);
    }
}

static void measureActorSave(Checks& checks, ::Player& player) {
    static constexpr std::size_t      Runs = 50;
    static constexpr std::string_view Name = "an item entity's save with one internal component";
    ::ItemStack                       stick;
    stick.reinit("minecraft:stick", 1, 0);
    auto* const item = player.getLevel().getSpawner().spawnItem(
        player.getDimensionBlockSource(),
        stick,
        nullptr,
        player.getPosition() + ::Vec3{0.0f, 6.0f, 2.0f},
        0
    );
    if (item == nullptr) {
        checks.expect(false, fmt::format("perf: {} (no item entity spawned to save)", Name));
        return;
    }
    auto const saves = [&] {
        ::CompoundTag saved;
        static_cast<void>(item->save(saved));
    };
    auto const plain                                          = measure(Runs, saves);
    item->getEntityContext().getOrAddComponent<PerfCounter>() = PerfCounter{.value = 3, .label = "three"};
    auto const counted                                        = measure(Runs, saves);
    item->getEntityContext().removeComponent<PerfCounter>();
    item->remove();
    if (!measured(checks, Name, {plain, counted})) {
        return;
    }
    expectCost(
        checks,
        fmt::format("{}, within twice the save without it and 16 allocations more", Name),
        counted,
        {2 * plain->time, plain->allocations + 16}
    );
}

void measureWhenPlayersJoin(Checks& checks) {
    static constexpr std::string_view Group = "perf: the costs measured when a player joins";
    if (auto const reason = noJoiningPlayer()) {
        checks.notApplicable(Group, *reason);
        return;
    }
    static memory::HookRegistrar<SentPayloadHook> sentPayload;
    checks.expectLater(Group);
    event::EventBus::getInstance().emplaceListener<event::PlayerJoinEvent>([&checks](event::PlayerJoinEvent& event) {
        static bool measuredOnce = false;
        if (std::exchange(measuredOnce, true)) {
            return;
        }
        measureSentPayload(checks);
        measureActorSave(checks, event.self());
        checks.ran(Group);
        checks.writeReport(TestMod::getInstance().getSelf().getDataDir() / "report.txt");
    });
}

} // namespace ll::content::test
