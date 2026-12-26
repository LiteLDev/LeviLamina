#include "ll/content/test/TestInternalComponents.h"

#include <algorithm>
#include <cstddef>
#include <cstdint>
#include <functional>
#include <memory>
#include <optional>
#include <string>
#include <string_view>
#include <unordered_map>
#include <utility>
#include <vector>

#include "fmt/format.h"

#include "ll/api/event/EventBus.h"
#include "ll/api/event/player/PlayerJoinEvent.h"
#include "ll/api/event/world/ServerLevelTickEvent.h"
#include "ll/api/reflection/Deserialization.h"
#include "ll/api/utils/SystemUtils.h"

#include "ll/content/Identifier.h"
#include "ll/content/entity/InternalComponent.h"
#include "ll/content/registry/DeferredRegister.h"
#include "ll/content/test/LogCapture.h"
#include "ll/content/test/TestMod.h"

#include "mc/dataloadhelper/DataLoadHelperType.h"
#include "mc/dataloadhelper/DefaultDataLoadHelper.h"
#include "mc/deps/core/math/Vec3.h"
#include "mc/deps/core/string/HashedString.h"
#include "mc/deps/nbt/CompoundTag.h"
#include "mc/deps/nbt/ListTag.h"
#include "mc/deps/nbt/StringTag.h"
#include "mc/legacy/ActorUniqueID.h"
#include "mc/world/actor/InternalComponentRegistry.h"
#include "mc/world/actor/item/ItemActor.h"
#include "mc/world/actor/player/Player.h"
#include "mc/world/item/BucketItem.h"
#include "mc/world/item/ItemStack.h"
#include "mc/world/level/BlockPos.h"
#include "mc/world/level/BlockSource.h"
#include "mc/world/level/Level.h"
#include "mc/world/level/Spawner.h"
#include "mc/world/level/block/Block.h"
#include "mc/world/level/levelgen/structure/BoundingBox.h"
#include "mc/world/level/levelgen/structure/StructureTemplate.h"

namespace ll::content::test {

struct TestMana {
    int         value{20};
    std::string note{"none"};
};

struct TestScratch {
    int value{};
};

struct TestTether {
    std::int64_t anchor{};
    int          postX{};
    int          postY{};
    int          postZ{};

    void onLoad(::DataLoadHelper& dataLoadHelper) {
        anchor          = dataLoadHelper.loadActorUniqueID(::ActorUniqueID{anchor}).rawID;
        auto const post = dataLoadHelper.loadBlockPosition(::BlockPos{postX, postY, postZ});
        postX           = post.x;
        postY           = post.y;
        postZ           = post.z;
    }
};

struct TestBond {
    int value{};
};

struct TestManaShadow {
    double value{};
    double drain{};
};

} // namespace ll::content::test

template <>
struct entt::type_hash<ll::content::test::TestManaShadow> {
    [[nodiscard]] static constexpr entt::id_type value() noexcept {
        return entt::type_hash<ll::content::test::TestMana>::value();
    }

    [[nodiscard]] constexpr operator entt::id_type() const noexcept { return value(); }
};

namespace ll::content::test {

class CopyDataLoadHelper final : public ::DataLoadHelper {
public:
    static constexpr std::int64_t IdShift   = 1000;
    static constexpr int          PosShiftX = 100;

    explicit CopyDataLoadHelper(::DataLoadHelperType type = ::DataLoadHelperType::NewUniqueIds) noexcept
    : mType(type) {}

    ::Vec3 loadPosition(::Vec3 const& position) override {
        return ::Vec3{position.x + PosShiftX, position.y, position.z};
    }

    ::BlockPos loadBlockPosition(::BlockPos const& blockPos) override {
        return {blockPos.x + PosShiftX, blockPos.y, blockPos.z};
    }

    ::BlockPos loadBlockPositionOffset(::BlockPos const& blockPosOffset) override { return blockPosOffset; }

    float loadRotationDegreesX(float x) override { return x; }

    float loadRotationDegreesY(float y) override { return y; }

    float loadRotationRadiansX(float x) override { return x; }

    float loadRotationRadiansY(float y) override { return y; }

    uchar loadFacingID(uchar facing) override { return facing; }

    ::Vec3 loadDirection(::Vec3 const& direction) override { return direction; }

    ::Direction::Type loadDirection(::Direction::Type direction) override { return direction; }

    ::Rotation loadRotation(::Rotation rotation) override { return rotation; }

    ::Mirror loadMirror(::Mirror mirror) override { return mirror; }

    ::ActorUniqueID loadActorUniqueID(::ActorUniqueID id) override { return ::ActorUniqueID{id.rawID + IdShift}; }

    ::ActorUniqueID loadOwnerID(::ActorUniqueID id) override { return id; }

    ::InternalComponentRegistry::ComponentInfo const* loadActorInternalComponentInfo(
        std::unordered_map<::HashedString, ::InternalComponentRegistry::ComponentInfo> const& registry,
        std::string const&                                                                    componentName
    ) override {
        auto const found = registry.find(::HashedString{componentName});
        return found == registry.end() ? nullptr : &found->second;
    }

    ::DataLoadHelperType getType() const override { return mType; }

    bool shouldResetTime() override { return false; }

private:
    ::DataLoadHelperType mType;
};

static constexpr std::string_view JoinGroup = "internal components: the checks when a player joins";

void registerInternalComponents() {
    captureLogs();
    static constinit DeferredRegister<InternalComponent> components{"llc_test"};
    components.add<TestMana>("mana");
    components.add<TestMana>("mana_twin");
    components.add<TestManaShadow>("mana_shadow");
    components.add<TestTether>("tether");
    components.add<TestBond>("bond", InternalComponent::Copies::Drop);
}

static ::CompoundTag const* savedData(::CompoundTag const& entity) {
    return entity.contains("internalComponents", ::Tag::Compound)
             ? &entity.at("internalComponents").get<::CompoundTag>()
             : nullptr;
}

static std::vector<std::string> keysOf(::CompoundTag const* components) {
    std::vector<std::string> keys;
    if (components != nullptr) {
        for (auto const& [key, value] : *components) {
            keys.push_back(key);
        }
    }
    return keys;
}

static ::Actor* spawnStick(::Player& player, ::Vec3 const& offset = {}) {
    ::ItemStack stick;
    stick.reinit("minecraft:stick", 1, 0);
    return player.getLevel()
        .getSpawner()
        .spawnItem(player.getDimensionBlockSource(), stick, nullptr, player.getPosition() + offset, 0);
}

static void breakSavedMana(::CompoundTag& saved) {
    ::CompoundTag broken;
    broken["value"]                                                      = std::string{"nine"};
    saved.at("internalComponents").get<::CompoundTag>()["llc_test:mana"] = broken;
}

static bool loadUnreadMana(::Actor& item, ::DataLoadHelper& dataLoadHelper) {
    auto& entity                         = item.getEntityContext();
    entity.getOrAddComponent<TestMana>() = TestMana{.value = 6, .note = "six"};
    ::CompoundTag saved;
    static_cast<void>(item.save(saved));
    entity.removeComponent<TestMana>();
    if (savedData(saved) == nullptr) {
        return false;
    }
    breakSavedMana(saved);
    static_cast<void>(item.load(saved, dataLoadHelper));
    return true;
}

static std::optional<bool> savesUnreadMana(::Actor& actor) {
    ::CompoundTag resaved;
    if (!actor.save(resaved)) {
        return std::nullopt;
    }
    auto const* kept = savedData(resaved);
    return kept != nullptr && kept->contains("llc_test:mana", ::Tag::Compound)
        && kept->at("llc_test:mana").get<::CompoundTag>().contains("value", ::Tag::String);
}

static constexpr std::string_view AbsentKey     = "llc_test:absent";
static constexpr std::string_view AbsentBondKey = "llc_test:absent_bond";
static constexpr std::string_view CopiesDropKey = "levilamina:copies_drop";

static CompoundTagVariant absentComponent(int count) {
    ::CompoundTag component;
    component["value"] = std::string{"kept"};
    component["count"] = CompoundTagVariant{count};
    return component;
}

static void addSaved(::CompoundTag& saved, std::string_view name, CompoundTagVariant value) {
    saved.at("internalComponents").get<::CompoundTag>()[name] = std::move(value);
}

static void listCopiesDrop(::CompoundTag& saved, std::string_view name) {
    saved.at("internalComponents").get<::CompoundTag>()[CopiesDropKey].push_back(CompoundTagVariant{name});
}

static bool listsCopiesDrop(::CompoundTag const* components, std::string_view name) {
    return components != nullptr && components->contains(CopiesDropKey, ::Tag::List)
        && std::ranges::any_of(components->at(CopiesDropKey).get<::ListTag>(), [&](UniqueTagPtr const& listed) {
               return listed.hold<::StringTag>() && std::string_view{listed.get<::StringTag>()} == name;
           });
}

static bool saves(::CompoundTag const* components, std::string_view name) {
    return components != nullptr && components->contains(name);
}

static bool savesAs(::CompoundTag const* components, std::string_view name, CompoundTagVariant const& value) {
    return saves(components, name) && components->at(name) == value;
}

static ::CompoundTag saveOf(::Actor const& actor) {
    ::CompoundTag saved;
    static_cast<void>(actor.save(saved));
    return saved;
}

static ::Actor* findTethered(::Level& level, int marker, ::Actor const* except) {
    for (auto* const actor : level.getRuntimeActorList()) {
        if (actor == except) {
            continue;
        }
        if (auto const tether = actor->getEntityContext().tryGetComponent<TestTether>();
            tether && tether->postZ == marker) {
            return actor;
        }
    }
    return nullptr;
}

static ::Actor* loadCarrier(::Player& player, ::Vec3 const& offset, int marker) {
    auto* const item = spawnStick(player, offset);
    if (item == nullptr) {
        return nullptr;
    }
    auto&      entity                      = item->getEntityContext();
    auto const anchor                      = item->getOrCreateUniqueID().rawID;
    entity.getOrAddComponent<TestTether>() = TestTether{.anchor = anchor, .postX = 1, .postY = 2, .postZ = marker};
    entity.getOrAddComponent<TestBond>()   = TestBond{.value = 5};
    auto saved                             = saveOf(*item);
    if (savedData(saved) == nullptr) {
        item->remove();
        return nullptr;
    }
    breakSavedMana(saved);
    addSaved(saved, AbsentKey, absentComponent(3));
    addSaved(saved, AbsentBondKey, absentComponent(4));
    listCopiesDrop(saved, AbsentBondKey);
    ::DefaultDataLoadHelper unchanged;
    static_cast<void>(item->load(saved, unchanged));
    return item;
}

static void expectSavedMana(
    Checks&              checks,
    ::CompoundTag const* components,
    int                  value,
    std::string_view     note,
    std::string_view     name
) {
    TestMana mana;
    if (components == nullptr || !components->contains("llc_test:mana")) {
        checks.expect(false, fmt::format("{} (nothing saved)", name));
        return;
    }
    auto const read = reflection::deserialize(mana, components->at("llc_test:mana"), reflection::SavedKeys{});
    checks.expect(read.has_value(), fmt::format("{}: the saved value reads back", name));
    checks.expectEqual(mana.value, value, fmt::format("{}: value", name));
    checks.expectEqual(mana.note, std::string{note}, fmt::format("{}: note", name));
}

static void expectMana(Checks& checks, ::Actor const& actor, int value, std::string_view note, std::string_view name) {
    auto const mana = actor.getEntityContext().tryGetComponent<TestMana>();
    if (!mana) {
        checks.expect(false, fmt::format("{} (the entity has no mana)", name));
        return;
    }
    checks.expectEqual(mana->value, value, fmt::format("{}: value", name));
    checks.expectEqual(mana->note, std::string{note}, fmt::format("{}: note", name));
}

static void checkPools(Checks& checks, ::Player& player) {
    auto const&       registry = std::as_const(player.getEntityContext().getRegistry());
    auto const* const tether   = registry.storage(::entt::type_hash<TestTether>::value());
    auto const* const bond     = registry.storage(::entt::type_hash<TestBond>::value());
    checks.expect(
        tether != nullptr && bond != nullptr,
        "internal components: the server has the pools of the registered components before any entity has them, so "
        "the disk threads that save the entities of unloaded chunks never meet a pool being created"
    );
    checks.expect(
        tether != nullptr && tether->policy() == ::entt::deletion_policy::in_place,
        "internal components: the pool of a registered component deletes in place, so removing one entity's value "
        "never moves the value of another that a disk thread is saving"
    );
}

static void checkPlayerSave(Checks& checks, ::Player& player) {
    auto&         entity = player.getEntityContext();
    ::CompoundTag before;
    static_cast<void>(player.save(before));
    entity.getOrAddComponent<TestMana>()    = TestMana{.value = 7, .note = "seven"};
    entity.getOrAddComponent<TestScratch>() = TestScratch{.value = 1};
    ::CompoundTag saved;
    static_cast<void>(player.save(saved));
    entity.removeComponent<TestMana>();
    entity.removeComponent<TestScratch>();

    auto const* data = savedData(saved);
    expectSavedMana(
        checks,
        data,
        7,
        "seven",
        "internal components: a player's save keeps a registered component among the game's internal components"
    );
    auto expected = keysOf(savedData(before));
    expected.push_back("llc_test:mana");
    std::ranges::sort(expected);
    auto actual = keysOf(data);
    std::ranges::sort(actual);
    checks.expectEqual(
        actual,
        expected,
        "internal components: only registered components are saved, and a type registered twice or a different type "
        "of the same name is saved once"
    );
}

static std::optional<std::string> sameNameReport(std::string_view id) {
    auto lines = testLogLinesWith(id);
    if (lines.empty()) {
        return std::nullopt;
    }
    auto report = std::move(lines.front());
    report.replace(report.find(id), id.size(), "{0}");
    return report;
}

static void checkSameNameReports(Checks& checks) {
    static constexpr std::string_view Name =
        "internal components: a different type of the name of a registered type is reported as that type registered "
        "again is, since the two can't be told apart";
    auto const twice     = sameNameReport("llc_test:mana_twin");
    auto const different = sameNameReport("llc_test:mana_shadow");
    if (!twice || !different) {
        checks.expect(false, fmt::format("{} (no report)", Name));
        return;
    }
    checks.expectEqual(*different, *twice, Name);
}

static void checkItemLoad(Checks& checks, ::Player& player) {
    auto* item = spawnStick(player);
    checks.expect(item != nullptr, "internal components: an item entity spawns next to the player");
    if (item == nullptr) {
        checks.skip("internal components: loading an entity", "no item entity spawned");
        return;
    }
    auto& entity                         = item->getEntityContext();
    entity.getOrAddComponent<TestMana>() = TestMana{.value = 9, .note = "nine"};
    ::CompoundTag saved;
    static_cast<void>(item->save(saved));
    entity.removeComponent<TestMana>();

    ::DefaultDataLoadHelper helper;
    static_cast<void>(item->load(saved, helper));
    expectMana(checks, *item, 9, "nine", "internal components: loading an entity puts its internal components back");

    if (auto const* data = savedData(saved); data != nullptr && data->contains("llc_test:mana", ::Tag::Compound)) {
        saved.at("internalComponents").get<::CompoundTag>().at("llc_test:mana").get<::CompoundTag>().erase("note");
        entity.removeComponent<TestMana>();
        static_cast<void>(item->load(saved, helper));
        expectMana(
            checks,
            *item,
            9,
            "none",
            "internal components: a component saved before its type gained a field reads back with the field's default"
        );
    } else {
        checks.skip("internal components: an older save", "the entity's save has no mana");
    }

    if (savedData(saved) == nullptr) {
        checks.skip(
            "internal components: a save that doesn't read back",
            "the entity's save has no internal components"
        );
        item->remove();
        return;
    }
    breakSavedMana(saved);
    entity.removeComponent<TestMana>();
    static_cast<void>(item->load(saved, helper));
    checks.expect(
        !entity.tryGetComponent<TestMana>(),
        "internal components: a saved component that doesn't read back isn't attached"
    );
    checks.expect(
        savesUnreadMana(*item) == true,
        "internal components: a saved component that doesn't read back is saved again unchanged"
    );
    saved.at("internalComponents").get<::CompoundTag>().erase("llc_test:mana");
    static_cast<void>(item->load(saved, helper));
    checks.expect(
        savesUnreadMana(*item) == false,
        "internal components: an entity keeps what its latest load couldn't read back, so a value that didn't read "
        "back goes with a load whose save doesn't have it"
    );
    item->remove();
}

static void
checkUnreadLoad(Checks& checks, ::Player& player, ::DataLoadHelperType type, bool kept, std::string_view name) {
    auto* item = spawnStick(player);
    if (item == nullptr) {
        checks.skip(name, "no item entity spawned");
        return;
    }
    CopyDataLoadHelper copy{type};
    if (loadUnreadMana(*item, copy)) {
        checks.expect(savesUnreadMana(*item) == kept, name);
    } else {
        checks.skip(name, "the entity's save has no internal components");
    }
    item->remove();
}

static void checkUnreadCopies(Checks& checks, ::Player& player) {
    checkUnreadLoad(
        checks,
        player,
        ::DataLoadHelperType::NewUniqueIds,
        true,
        "internal components: a load whose load helper is of type NewUniqueIds keeps a value that doesn't read back"
    );
    checkUnreadLoad(
        checks,
        player,
        ::DataLoadHelperType::Structure,
        true,
        "internal components: a load whose load helper is of type Structure keeps a value that doesn't read back"
    );
}

static void checkUnreadAfterAttach(Checks& checks, ::Player& player, std::function<void()> finish) {
    static constexpr std::string_view Replaced =
        "internal components: a value that doesn't read back goes once the mod attaches a value of its own, though "
        "the mod removes it before the entity is saved";
    static constexpr std::string_view Kept =
        "internal components: a value that doesn't read back is still saved after server ticks in which the mod "
        "attaches nothing";
    auto* const             attached = spawnStick(player, ::Vec3{0.0f, 8.0f, 0.0f});
    auto* const             control  = spawnStick(player, ::Vec3{3.0f, 8.0f, 0.0f});
    ::DefaultDataLoadHelper helper;
    if (attached == nullptr || control == nullptr || !loadUnreadMana(*attached, helper)
        || !loadUnreadMana(*control, helper)) {
        if (attached != nullptr) {
            attached->remove();
        }
        if (control != nullptr) {
            control->remove();
        }
        checks.skip(Replaced, "no item entity with internal components");
        checks.skip(Kept, "no item entity with internal components");
        finish();
        return;
    }
    attached->getEntityContext().getOrAddComponent<TestMana>() = TestMana{.value = 5, .note = "five"};
    auto const attachedId                                      = attached->getOrCreateUniqueID();
    auto const controlId                                       = control->getOrCreateUniqueID();
    auto const listener                                        = std::make_shared<event::ListenerPtr>();
    *listener = event::EventBus::getInstance().emplaceListener<event::ServerLevelTickEvent>(
        [&checks, attachedId, controlId, listener, finish = std::move(finish), ticks = 0](
            event::ServerLevelTickEvent& event
        ) mutable {
            if (ticks < 0 || ++ticks < 2) {
                return;
            }
            ticks = -1;
            event::EventBus::getInstance().removeListener(std::exchange(*listener, nullptr));
            if (auto* const actor = event.level().fetchEntity(attachedId, false)) {
                actor->getEntityContext().removeComponent<TestMana>();
                checks.expect(savesUnreadMana(*actor) == false, Replaced);
                actor->remove();
            } else {
                checks.skip(Replaced, "the item entity is gone");
            }
            if (auto* const actor = event.level().fetchEntity(controlId, false)) {
                checks.expect(savesUnreadMana(*actor) == true, Kept);
                actor->remove();
            } else {
                checks.skip(Kept, "the item entity is gone");
            }
            finish();
        }
    );
}

static void checkCopies(Checks& checks, ::Player& player) {
    auto* item = spawnStick(player);
    if (item == nullptr) {
        checks.skip("internal components: a copy of an entity", "no item entity spawned");
        return;
    }
    auto&      entity                      = item->getEntityContext();
    auto const anchor                      = player.getOrCreateUniqueID().rawID;
    entity.getOrAddComponent<TestMana>()   = TestMana{.value = 4, .note = "four"};
    entity.getOrAddComponent<TestTether>() = TestTether{.anchor = anchor, .postX = 1, .postY = 2, .postZ = 3};
    entity.getOrAddComponent<TestBond>()   = TestBond{.value = 5};
    ::CompoundTag saved;
    static_cast<void>(item->save(saved));
    entity.removeComponent<TestMana>();
    entity.removeComponent<TestTether>();
    entity.removeComponent<TestBond>();
    checks.expect(
        listsCopiesDrop(savedData(saved), "llc_test:bond") && !listsCopiesDrop(savedData(saved), "llc_test:tether"),
        "internal components: a save lists the components registered with Copies::Drop, so loads with a new id leave "
        "them out while their mod is missing"
    );

    CopyDataLoadHelper copy;
    static_cast<void>(item->load(saved, copy));
    auto const tether = entity.tryGetComponent<TestTether>();
    checks.expect(static_cast<bool>(tether), "internal components: a copy of an entity carries its components");
    if (tether) {
        checks.expectEqual(
            tether->anchor,
            anchor + CopyDataLoadHelper::IdShift,
            "internal components: a component maps the entity ids it saved through the copy's load helper"
        );
        checks.expectEqual(
            std::vector{tether->postX, tether->postY, tether->postZ},
            std::vector{1 + CopyDataLoadHelper::PosShiftX, 2, 3},
            "internal components: a component maps the positions it saved through the copy's load helper"
        );
    }
    expectMana(checks, *item, 4, "four", "internal components: a copy carries a component without onLoad as saved");
    checks.expect(
        !entity.tryGetComponent<TestBond>(),
        "internal components: a copy leaves out a component registered with Copies::Drop"
    );

    entity.removeComponent<TestMana>();
    entity.removeComponent<TestTether>();
    ::DefaultDataLoadHelper unchanged;
    static_cast<void>(item->load(saved, unchanged));
    auto const bond = entity.tryGetComponent<TestBond>();
    checks.expect(
        bond && bond->value == 5,
        "internal components: loading the entity itself keeps a component registered with Copies::Drop"
    );
    auto const same = entity.tryGetComponent<TestTether>();
    checks.expect(
        same && same->anchor == anchor && same->postX == 1,
        "internal components: loading the entity itself keeps the saved ids and positions"
    );
    item->remove();
}

static void checkUnregistered(Checks& checks, ::Player& player) {
    static constexpr std::string_view Group = "internal components: a component the game doesn't register";
    auto* const                       item  = spawnStick(player, ::Vec3{0.0f, 4.0f, -3.0f});
    if (item == nullptr) {
        checks.skip(Group, "no item entity spawned");
        return;
    }
    auto& entity                         = item->getEntityContext();
    entity.getOrAddComponent<TestMana>() = TestMana{.value = 2, .note = "two"};
    auto saved                           = saveOf(*item);
    entity.removeComponent<TestMana>();
    if (savedData(saved) == nullptr) {
        checks.skip(Group, "the entity's save has no internal components");
        item->remove();
        return;
    }
    ::CompoundTag twinValue;
    twinValue["value"] = CompoundTagVariant{1};
    twinValue["note"]  = std::string{"twin"};
    CompoundTagVariant const twin(std::move(twinValue));
    auto const               absent     = absentComponent(3);
    auto const               absentBond = absentComponent(4);
    addSaved(saved, AbsentKey, absent);
    addSaved(saved, AbsentBondKey, absentBond);
    addSaved(saved, "llc_test:mana_twin", twin);
    listCopiesDrop(saved, AbsentBondKey);

    ::DefaultDataLoadHelper unchanged;
    static_cast<void>(item->load(saved, unchanged));
    auto const once = saveOf(*item);
    checks.expect(
        savesAs(savedData(once), AbsentKey, absent),
        "internal components: an entity saves a component the game doesn't register, as when its mod is missing, "
        "again unchanged"
    );
    checks.expect(
        savesAs(savedData(once), "llc_test:mana_twin", twin),
        "internal components: an entity saves the value of a registration refused for its type again unchanged"
    );
    checks.expect(
        savesAs(savedData(once), AbsentBondKey, absentBond) && listsCopiesDrop(savedData(once), AbsentBondKey),
        "internal components: an entity saves a component the game doesn't register that was registered with "
        "Copies::Drop again unchanged and still lists it"
    );

    static_cast<void>(item->load(once, unchanged));
    checks.expect(
        savesAs(savedData(saveOf(*item)), AbsentKey, absent),
        "internal components: a component the game doesn't register is still saved after the entity loads again"
    );

    CopyDataLoadHelper newIds;
    static_cast<void>(item->load(once, newIds));
    auto const copied = saveOf(*item);
    checks.expect(
        savesAs(savedData(copied), AbsentKey, absent) && !saves(savedData(copied), AbsentBondKey),
        "internal components: a load whose load helper is of type NewUniqueIds keeps a component the game doesn't "
        "register, unless it was registered with Copies::Drop"
    );

    CopyDataLoadHelper structure{::DataLoadHelperType::Structure};
    static_cast<void>(item->load(once, structure));
    auto const placed = saveOf(*item);
    checks.expect(
        savesAs(savedData(placed), AbsentKey, absent) && savesAs(savedData(placed), "llc_test:mana_twin", twin)
            && !saves(savedData(placed), AbsentBondKey),
        "internal components: a load whose load helper is of type Structure keeps the components the game doesn't "
        "register, unless they were registered with Copies::Drop"
    );
    item->remove();
}

static void checkCopiesDropList(Checks& checks, ::Player& player) {
    static constexpr std::string_view Name =
        "internal components: an entity doesn't keep a saved list of the components registered with Copies::Drop as "
        "a component the game doesn't register, since each save lists them anew";
    auto* const item = spawnStick(player, ::Vec3{3.0f, 4.0f, -3.0f});
    if (item == nullptr) {
        checks.skip(Name, "no item entity spawned");
        return;
    }
    auto& entity                         = item->getEntityContext();
    entity.getOrAddComponent<TestMana>() = TestMana{.value = 3, .note = "three"};
    auto saved                           = saveOf(*item);
    entity.removeComponent<TestMana>();
    if (savedData(saved) == nullptr) {
        checks.skip(Name, "the entity's save has no internal components");
        item->remove();
        return;
    }
    listCopiesDrop(saved, "llc_test:gone");
    ::DefaultDataLoadHelper unchanged;
    static_cast<void>(item->load(saved, unchanged));
    checks.expect(!listsCopiesDrop(savedData(saveOf(*item)), "llc_test:gone"), Name);
    item->remove();
}

static void checkGameRegistry(Checks& checks, ::Player& player) {
    auto const& registry = player.getLevel().getInternalComponentRegistry().mRegistry;
    auto const  mana     = registry.find(::HashedString{"llc_test:mana"});
    checks.expect(
        mana != registry.end() && static_cast<bool>(mana->second.mCreateAndLoadComponentFunc)
            && static_cast<bool>(mana->second.mSaveComponentFunc),
        "internal components: the game's registry saves and loads a registered component by its name"
    );
    checks.expect(
        !registry.contains(::HashedString{CopiesDropKey}),
        "internal components: the game's registry has no entry for the list of the components registered with "
        "Copies::Drop, which isn't a component"
    );
}

static void checkDiscardPreservedData(Checks& checks, ::Player& player) {
    static constexpr std::string_view Group    = "internal components: discarding what an entity keeps";
    static constexpr std::string_view OtherKey = "模组_test:absent";
    auto* const                       item     = spawnStick(player, ::Vec3{-3.0f, 4.0f, 3.0f});
    if (item == nullptr) {
        checks.skip(Group, "no item entity spawned");
        return;
    }
    auto& entity                         = item->getEntityContext();
    entity.getOrAddComponent<TestMana>() = TestMana{.value = 8, .note = "eight"};
    auto saved                           = saveOf(*item);
    entity.removeComponent<TestMana>();
    if (savedData(saved) == nullptr) {
        checks.skip(Group, "the entity's save has no internal components");
        item->remove();
        return;
    }
    breakSavedMana(saved);
    addSaved(saved, AbsentKey, absentComponent(5));
    addSaved(saved, AbsentBondKey, absentComponent(6));
    addSaved(saved, OtherKey, absentComponent(7));
    listCopiesDrop(saved, AbsentBondKey);
    ::DefaultDataLoadHelper unchanged;
    static_cast<void>(item->load(saved, unchanged));

    checks.expect(
        InternalComponent::discardPreservedData(entity, "llc_test:mana"_id)
            && !saves(savedData(saveOf(*item)), "llc_test:mana"),
        "internal components: discardPreservedData drops the saved value of a registered component that an entity "
        "keeps "
        "because it doesn't read back"
    );
    checks.expect(
        !InternalComponent::discardPreservedData(entity, "llc_test:mana"_id),
        "internal components: discardPreservedData reports that it dropped nothing when the entity keeps nothing of "
        "the "
        "component"
    );
    checks.expect(
        InternalComponent::discardPreservedData(entity, "llc_test:absent"_id)
            && !saves(savedData(saveOf(*item)), AbsentKey) && saves(savedData(saveOf(*item)), AbsentBondKey),
        "internal components: discardPreservedData drops one component the game doesn't register and keeps the others"
    );
    checks.expect(
        !InternalComponent::discardPreservedDataByNamespace(entity, "llc"),
        "internal components: discardPreservedDataByNamespace drops nothing of a namespace the entity keeps nothing "
        "of, though "
        "the namespace of what it keeps starts with that name"
    );
    auto const dropped      = InternalComponent::discardPreservedDataByNamespace(entity, "LLC_Test");
    auto const after        = saveOf(*item);
    auto const droppedOther = InternalComponent::discardPreservedDataByNamespace(entity, "模组_TEST");
    checks.expect(
        dropped && !saves(savedData(after), AbsentBondKey) && !listsCopiesDrop(savedData(after), AbsentBondKey)
            && saves(savedData(after), OtherKey) && droppedOther && !saves(savedData(saveOf(*item)), OtherKey),
        "internal components: discardPreservedDataByNamespace drops what an entity keeps of a namespace, also from the "
        "list of "
        "the components registered with Copies::Drop, and reads the namespace's text as identifiers read it, with A-Z "
        "as a-z"
    );
    item->remove();
}

static std::size_t missingLoadHelperReports() {
    auto const message = contentText(
        "Internal components load without the game's load helper, starting with {0}: loads with a new id keep the "
        "ids and positions they saved and the components registered with Copies::Drop"
    );
    std::string_view text{message};
    auto const       name = text.find("{0}");
    auto const       end  = name == std::string_view::npos ? std::string_view{} : text.substr(name + 3);
    return static_cast<std::size_t>(
        std::ranges::count_if(contentLogLinesWith(text.substr(0, name)), [&](auto const& line) {
            return line.contains(end);
        })
    );
}

static void checkMissingLoadHelper(Checks& checks, ::Player& player) {
    static constexpr std::string_view Name =
        "internal components: loads without the game's load helper, as when LeviLamina Content's hook on the game's "
        "loading doesn't run, are reported in one line of LeviLamina Content's log";
    auto* const item = spawnStick(player, ::Vec3{3.0f, 4.0f, 3.0f});
    if (item == nullptr) {
        checks.skip(Name, "no item entity spawned");
        return;
    }
    auto& entity                         = item->getEntityContext();
    entity.getOrAddComponent<TestMana>() = TestMana{.value = 11, .note = "eleven"};
    auto const saved                     = saveOf(*item);
    entity.removeComponent<TestMana>();
    auto const& registry = player.getLevel().getInternalComponentRegistry().mRegistry;
    auto const  mana     = registry.find(::HashedString{"llc_test:mana"});
    if (savedData(saved) == nullptr || mana == registry.end()) {
        checks.skip(Name, "the entity's save has no internal components");
        item->remove();
        return;
    }
    (mana->second.mCreateAndLoadComponentFunc)(*item, saved);
    (mana->second.mCreateAndLoadComponentFunc)(*item, saved);
    checks.expect(missingLoadHelperReports() == 1, Name);
    expectMana(
        checks,
        *item,
        11,
        "eleven",
        "internal components: a component that loads without the game's load helper loads as the entity itself"
    );
    item->remove();
}

static void checkStructurePlacement(Checks& checks, ::Player& player) {
    static constexpr std::string_view Group   = "internal components: an entity a structure places";
    static constexpr int              Marker  = 7101;
    static constexpr int              Shift   = 4;
    auto* const                       carrier = loadCarrier(player, ::Vec3{-6.0f, 10.0f, 0.0f}, Marker);
    if (carrier == nullptr) {
        checks.skip(Group, "no item entity with internal components");
        return;
    }
    auto&               region = player.getDimensionBlockSource();
    ::BlockPos const    corner = ::BlockPos{carrier->getPosition()} - ::BlockPos{1, 1, 1};
    ::BoundingBox const box(corner, corner + ::BlockPos{2, 2, 2});
    if (auto const structure = ::StructureTemplate::create("llc_test:internal_components", region, box, true, false)) {
        auto const target = corner + ::BlockPos{Shift, 0, 0};
        structure->placeInWorld(region, target, ::Mirror::None, ::Rotation::None, true, false);
    }
    auto* const placed = findTethered(player.getLevel(), Marker, carrier);
    checks.expect(placed != nullptr, "internal components: a structure places the entity it holds");
    if (placed != nullptr) {
        auto const& entity = placed->getEntityContext();
        auto const  saved  = saveOf(*placed);
        checks.expectEqual(
            entity.tryGetComponent<TestTether>()->postX,
            1 + Shift,
            "internal components: an entity a structure places carries its components, which map the positions they "
            "saved"
        );
        checks.expect(
            !entity.tryGetComponent<TestBond>(),
            "internal components: an entity a structure places leaves out a component registered with Copies::Drop"
        );
        checks.expect(
            savesUnreadMana(*placed) == true,
            "internal components: an entity a structure places keeps a value that doesn't read back"
        );
        checks.expect(
            savesAs(savedData(saved), AbsentKey, absentComponent(3)) && !saves(savedData(saved), AbsentBondKey),
            "internal components: an entity a structure places keeps the components the game doesn't register, unless "
            "they were registered with Copies::Drop"
        );
        placed->remove();
    }
    carrier->remove();
}

static void checkBucketRelease(Checks& checks, ::Player& player) {
    static constexpr std::string_view Group   = "internal components: an entity a bucket releases";
    static constexpr int              Marker  = 7102;
    auto* const                       carrier = loadCarrier(player, ::Vec3{6.0f, 10.0f, 0.0f}, Marker);
    if (carrier == nullptr) {
        checks.skip(Group, "no item entity with internal components");
        return;
    }
    auto&            region = player.getDimensionBlockSource();
    ::BlockPos const pos    = ::BlockPos{carrier->getPosition()} + ::BlockPos{0, 0, 3};
    auto const&      before = region.getBlock(pos);
    auto const       water  = ::Block::tryGetFromRegistry(::HashedString{"minecraft:water"});
    ::ItemStack      bucket;
    bucket.reinit("minecraft:cod_bucket", 1, 0);
    auto const* const item = bucket.mItem.get();
    if (!before.isAir() || !water || item == nullptr || !item->isBucket()) {
        checks.skip(Group, "no air next to the entity to empty a cod bucket into");
        carrier->remove();
        return;
    }
    bucket.setUserData(std::make_unique<::CompoundTag>(saveOf(*carrier)));
    auto const released = static_cast<::BucketItem const*>(item)->_emptyBucket(region, *water, pos, nullptr, bucket, 1);
    auto* const actor   = findTethered(player.getLevel(), Marker, carrier);
    checks.expect(released && actor != nullptr, "internal components: a bucket releases the entity it holds");
    if (actor != nullptr) {
        auto const& entity = actor->getEntityContext();
        auto const  saved  = saveOf(*actor);
        auto const  anchor = entity.tryGetComponent<TestTether>()->anchor;
        checks.expect(
            anchor == actor->getOrCreateUniqueID().rawID && anchor != carrier->getOrCreateUniqueID().rawID,
            "internal components: an entity a bucket releases carries its components, which map the entity ids they "
            "saved the way the game maps the entity's own id"
        );
        checks.expect(
            !entity.tryGetComponent<TestBond>(),
            "internal components: an entity a bucket releases leaves out a component registered with Copies::Drop"
        );
        checks.expect(
            savesUnreadMana(*actor) == true,
            "internal components: an entity a bucket releases keeps a value that doesn't read back"
        );
        checks.expect(
            savesAs(savedData(saved), AbsentKey, absentComponent(3)) && !saves(savedData(saved), AbsentBondKey),
            "internal components: an entity a bucket releases keeps the components the game doesn't register, unless "
            "they were registered with Copies::Drop"
        );
        actor->remove();
    }
    region.setBlockAndRetainCompatibleBlockActor(pos, before, 3);
    carrier->remove();
}

void checkInternalComponentsWhenPlayersJoin(Checks& checks) {
    if (auto const reason = noJoiningPlayer()) {
        checks.notApplicable(JoinGroup, *reason);
        return;
    }
    checks.expectLater(JoinGroup);
    event::EventBus::getInstance().emplaceListener<event::PlayerJoinEvent>([&checks](event::PlayerJoinEvent& event) {
        checkPools(checks, event.self());
        static bool checked = false;
        if (std::exchange(checked, true)) {
            checks.writeReport(TestMod::getInstance().getSelf().getDataDir() / "report.txt");
            return;
        }
        checkGameRegistry(checks, event.self());
        checkMissingLoadHelper(checks, event.self());
        checkPlayerSave(checks, event.self());
        checkSameNameReports(checks);
        checkItemLoad(checks, event.self());
        checkCopies(checks, event.self());
        checkUnreadCopies(checks, event.self());
        checkUnregistered(checks, event.self());
        checkCopiesDropList(checks, event.self());
        checkDiscardPreservedData(checks, event.self());
        checkStructurePlacement(checks, event.self());
        checkBucketRelease(checks, event.self());
        checkUnreadAfterAttach(checks, event.self(), [&checks] {
            checks.ran(JoinGroup);
            checks.writeReport(TestMod::getInstance().getSelf().getDataDir() / "report.txt");
        });
    });
}

} // namespace ll::content::test
