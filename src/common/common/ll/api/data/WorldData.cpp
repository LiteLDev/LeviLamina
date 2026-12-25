#include "ll/api/data/WorldData.h"

#include <memory>
#include <mutex>
#include <string>
#include <utility>

#include "ll/api/base/Containers.h"
#include "ll/api/i18n/I18n.h"
#include "ll/api/memory/Hook.h"
#include "ll/core/LeviLamina.h"

#include "mc/world/level/Level.h"
#include "mc/world/level/storage/SavedDataStorage.h"

SavedData::SavedData() : mDirty(false), mId() {}

namespace ll::data::detail {

using namespace i18n_literals;

class RetainedWorldData final : public ::SavedData {
public:
    ::CompoundTag tag;

    void deserialize(::CompoundTag const& data) override { tag = data; }

    void serialize(::CompoundTag& data) const override { data = tag; }
};

struct LevelWorldData {
    SmallDenseMap<WorldDataBase const*, std::unique_ptr<WorldDataSlotBase>> slots;
    StringMap<std::unique_ptr<RetainedWorldData>>                           retained;
};

struct WorldDataState {
    std::mutex                              mutex;
    SmallDenseSet<std::string>              ids;
    SmallDenseMap<::Level*, LevelWorldData> levels;
};

static WorldDataState& state() {
    static WorldDataState instance;
    return instance;
}

void reportWorldData(std::string_view id, Error const& error) noexcept {
    static ConcurrentDenseSet<std::string> reported;
    if (reported.emplace(id).second) {
        getLogger().error("World data {0} can't be read or saved: {1}"_tr(id, error.message()));
    }
}

static bool isModId(std::string_view id) {
    auto const separator = id.find(':');
    return separator != std::string_view::npos && separator != 0 && separator + 1 != id.size()
        && id.substr(0, separator) != "minecraft";
}

WorldDataBase::WorldDataBase(std::string id, MakeSlot makeSlot)
: mId(std::move(id)),
  mMakeSlot(makeSlot),
  mUsable(false) {
    if (!isModId(mId)) {
        getLogger().error("World data {0} needs an id of the form <namespace>:<name> outside minecraft"_tr(mId));
        return;
    }
    auto&           world = state();
    std::lock_guard lock{world.mutex};
    if (!world.ids.emplace(mId).second) {
        getLogger().error("World data {0} is declared twice, so the second declaration holds nothing"_tr(mId));
        return;
    }
    mUsable = true;
}

WorldDataBase::~WorldDataBase() {
    if (!mUsable) {
        return;
    }
    auto&           world = state();
    std::lock_guard lock{world.mutex};
    for (auto& [level, data] : world.levels) {
        auto const slot = data.slots.find(this);
        if (slot == data.slots.end()) {
            continue;
        }
        if (!slot->second) {
            data.slots.erase(slot);
            continue;
        }
        auto& savedDatas = level->getSavedData().savedDatas;
        savedDatas.erase(mId);
        if (slot->second->mDirty) {
            if (auto written = slot->second->savedTag()) {
                auto retained    = std::make_unique<RetainedWorldData>();
                retained->mId    = mId;
                retained->mDirty = true;
                retained->tag    = *std::move(written);
                savedDatas.emplace(mId, retained.get());
                data.retained.insert_or_assign(mId, std::move(retained));
            } else {
                reportWorldData(mId, written.error());
            }
        }
        data.slots.erase(slot);
    }
    world.ids.erase(mId);
}

WorldDataSlotBase* WorldDataBase::find(::Level& level) const {
    if (!mUsable) {
        return nullptr;
    }
    auto&           world = state();
    std::lock_guard lock{world.mutex};
    if (auto data = world.levels.find(&level); data != world.levels.end()) {
        if (auto slot = data->second.slots.find(this); slot != data->second.slots.end()) {
            return slot->second.get();
        }
    }
    if (!level.hasLevelStorage()) {
        return nullptr;
    }
    auto& savedDatas = level.getSavedData().savedDatas;
    auto& data       = world.levels[&level];
    auto  slot       = mMakeSlot();
    slot->mId        = mId;
    if (auto const taken = savedDatas.find(mId); taken != savedDatas.end()) {
        auto const retained = data.retained.find(mId);
        if (retained == data.retained.end() || taken->second != retained->second.get()) {
            getLogger().error(
                "World data {0} is already taken in this world, so its declaration holds nothing there"_tr(mId)
            );
            data.slots.emplace(this, nullptr);
            return nullptr;
        }
        slot->deserialize(retained->second->tag);
        slot->mDirty  = retained->second->mDirty;
        taken->second = slot.get();
        data.retained.erase(retained);
    } else if (!level.getSavedData().loadAndSet(*slot, mId)) {
        savedDatas.emplace(mId, slot.get());
    }
    return data.slots.emplace(this, std::move(slot)).first->second.get();
}

LL_AUTO_TYPE_INSTANCE_HOOK(WorldDataLevelHook, memory::HookPriority::Normal, ::Level, &::Level::$destructor, void) {
    origin();
    auto&           world = state();
    std::lock_guard lock{world.mutex};
    world.levels.erase(this);
}

} // namespace ll::data::detail
