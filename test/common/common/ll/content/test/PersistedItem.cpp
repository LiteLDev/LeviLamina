#include "ll/content/test/PersistedItem.h"

#include <atomic>
#include <string>
#include <thread>

#include "fmt/format.h"

#include "ll/api/Expected.h"
#include "ll/api/reflection/Serializer.h"

#include "ll/content/entity/InternalComponent.h"
#include "ll/content/registry/DeferredRegister.h"

#include "mc/deps/core/math/Vec3.h"
#include "mc/deps/ecs/gamerefs_entity/EntityContext.h"
#include "mc/world/actor/Actor.h"
#include "mc/world/actor/ActorType.h"
#include "mc/world/actor/item/ItemActor.h"
#include "mc/world/item/ItemStack.h"
#include "mc/world/level/BlockSource.h"
#include "mc/world/level/Level.h"
#include "mc/world/level/Spawner.h"

namespace ll::content::test {

struct SaveProbe {};

struct PersistMark {
    int         value{};
    std::string note;
    SaveProbe   saves;
};

static std::atomic<std::thread::id> serverThread;
static std::atomic<std::size_t>     savesOnServerThread;
static std::atomic<std::size_t>     savesOffServerThread;

static void countSave() {
    auto& counter = std::this_thread::get_id() == serverThread.load() ? savesOnServerThread : savesOffServerThread;
    counter.fetch_add(1);
}

} // namespace ll::content::test

template <>
struct ll::reflection::Serializer<ll::content::test::SaveProbe> {
    template <class J>
    [[nodiscard]] static ll::Expected<J> serialize(ll::content::test::SaveProbe const&) {
        ll::content::test::countSave();
        return J::object();
    }

    template <class J>
    [[nodiscard]] static ll::Expected<ll::content::test::SaveProbe> deserialize(J const&) {
        return ll::content::test::SaveProbe{};
    }
};

namespace ll::content::test {

void registerPersistence() {
    static constinit DeferredRegister<InternalComponent> components{"llc_test"};
    components.add<PersistMark>("persist_mark");
}

::Actor*
spawnPersistedItem(::Level& level, ::BlockSource& region, ::Vec3 const& position, PersistedValues const& values) {
    ::ItemStack stick;
    stick.reinit("minecraft:stick", 1, 0);
    auto* const actor = level.getSpawner().spawnItem(region, stick, nullptr, position, 0);
    if (actor != nullptr) {
        actor->getEntityContext().getOrAddComponent<PersistMark>() =
            PersistMark{.value = values.mark, .note = std::string{values.note}};
    }
    return actor;
}

bool setPersistedValues(::Actor& actor, PersistedValues const& values) {
    if (!actor.isType(::ActorType::ItemEntity)) {
        return false;
    }
    actor.getEntityContext().getOrAddComponent<PersistMark>() =
        PersistMark{.value = values.mark, .note = std::string{values.note}};
    return true;
}

std::string describePersisted(::Actor& actor) {
    auto const mark = actor.getEntityContext().tryGetComponent<PersistMark>();
    return mark ? fmt::format("mark {} {}", mark->value, mark->note) : std::string{"mark none"};
}

std::string describePersisted(PersistedValues const& values) {
    return fmt::format("mark {} {}", values.mark, values.note);
}

void countPersistedSaves(std::thread::id thread) {
    serverThread         = thread;
    savesOnServerThread  = 0;
    savesOffServerThread = 0;
}

PersistedSaves countedPersistedSaves() {
    return {.onServerThread = savesOnServerThread.load(), .offServerThread = savesOffServerThread.load()};
}

} // namespace ll::content::test
