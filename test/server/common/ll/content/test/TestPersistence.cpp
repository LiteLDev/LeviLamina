#include "ll/content/test/TestPersistence.h"

#include <cstdint>
#include <filesystem>
#include <fstream>
#include <memory>
#include <string>
#include <string_view>
#include <system_error>
#include <thread>
#include <utility>

#include "fmt/format.h"
#include "nlohmann/json.hpp"

#include "ll/api/command/CommandRegistrar.h"
#include "ll/api/event/EventBus.h"
#include "ll/api/event/ListenerBase.h"
#include "ll/api/event/world/ServerLevelTickEvent.h"
#include "ll/api/service/Bedrock.h"
#include "ll/api/utils/SystemUtils.h"

#include "ll/content/test/PersistedItem.h"
#include "ll/content/test/TestMod.h"

#include "mc/deps/core/math/Vec3.h"
#include "mc/legacy/ActorUniqueID.h"
#include "mc/server/ServerLevel.h"
#include "mc/server/commands/CommandOutput.h"
#include "mc/server/commands/CommandOutputType.h"
#include "mc/server/commands/CommandPermissionLevel.h"
#include "mc/server/commands/ServerCommandOrigin.h"
#include "mc/world/actor/Actor.h"
#include "mc/world/level/BlockPos.h"
#include "mc/world/level/BlockSource.h"
#include "mc/world/level/Level.h"
#include "mc/world/level/dimension/Dimension.h"
#include "mc/world/level/dimension/VanillaDimensions.h"

namespace ll::content::test {

static constexpr std::string_view Group     = "persistence: an entity the server saved reads back";
static constexpr std::string_view AreaName  = "llc_persistence";
static constexpr int              AreaX     = 8;
static constexpr int              AreaZ     = 8;
static constexpr int              WaitTicks = 600;

static constexpr PersistedValues Saved{.mark = 42, .note = "kept"};
static constexpr PersistedValues Changed{.mark = 43, .note = "changed"};

static std::filesystem::path recordFile() { return TestMod::getInstance().getSelf().getDataDir() / "persistence.json"; }

static bool runCommand(::Level& level, std::string const& command) {
    ::ServerCommandOrigin
               origin{"llc_test", level.asServer(), ::CommandPermissionLevel::Owner, ::VanillaDimensions::Overworld()};
    auto const output =
        command::CommandRegistrar::getServerInstance().executeCommand(command, origin, ::CommandOutputType::Silent);
    return output.mSuccessCount > 0;
}

static std::string addArea() {
    return fmt::format("tickingarea add circle {} 64 {} 1 {} true", AreaX, AreaZ, AreaName);
}

static ::BlockSource* overworldRegion(::Level& level) {
    auto const dimension = level.getDimension(::VanillaDimensions::Overworld()).lock();
    return dimension ? &dimension->getBlockSourceFromMainChunkSource() : nullptr;
}

static bool areaLoaded(::Level& level) {
    auto* const region = overworldRegion(level);
    return region != nullptr && region->areChunksFullyLoaded(::BlockPos{AreaX, 64, AreaZ}, 1);
}

class PersistenceRun {
public:
    PersistenceRun(Checks& checks, bool writes) : mChecks(checks), mWrites(writes) {}

    void tick(::Level& level) {
        ++mTicks;
        if (mWrites) {
            write(level);
        } else {
            read(level);
        }
    }

    [[nodiscard]] bool done() const noexcept { return mDone; }

private:
    void finish() {
        mDone = true;
        mChecks.ran(Group);
        mChecks.writeReport(TestMod::getInstance().getSelf().getDataDir() / "report.txt");
    }

    bool waited(std::string_view what) {
        if (mTicks - mStepStartedAt < WaitTicks) {
            return false;
        }
        mChecks.expect(false, fmt::format("persistence: {} (still waiting after {} ticks)", what, WaitTicks));
        finish();
        return true;
    }

    void nextStep() {
        ++mStep;
        mStepStartedAt = mTicks;
    }

    void write(::Level& level) {
        static constexpr std::string_view Loaded = "the ticking area the run adds loads its chunks";
        if (!areaLoaded(level)) {
            waited(Loaded);
            return;
        }
        mChecks.expect(true, fmt::format("persistence: {}", Loaded));
        auto* const region = overworldRegion(level);
        auto const  height = region->getAboveTopSolidBlock(AreaX, AreaZ, false, false);
        auto* const actor  = spawnPersistedItem(
            level,
            *region,
            ::Vec3{
                static_cast<float>(AreaX) + 0.5f,
                static_cast<float>(height) + 1.0f,
                static_cast<float>(AreaZ) + 0.5f
            },
            Saved
        );
        if (actor != nullptr) {
            nlohmann::json record{
                {"entity", actor->getOrCreateUniqueID().rawID}
            };
            std::error_code ignored;
            std::filesystem::create_directories(recordFile().parent_path(), ignored);
            std::ofstream{recordFile(), std::ios::trunc} << record.dump();
        }
        mChecks.expect(
            actor != nullptr && describePersisted(*actor) == describePersisted(Saved),
            "persistence: an item entity spawns there with an internal component, for the "
            "next start to read back"
        );
        finish();
    }

    void read(::Level& level) {
        auto* const actor = level.fetchEntity(::ActorUniqueID{mEntity}, false);
        switch (mStep) {
        case 0:
            if (actor == nullptr) {
                waited("the entity the server's last run saved loads with the world");
                return;
            }
            mChecks.expect(true, "persistence: the entity the server's last run saved loads with the world");
            mChecks.expect(
                describePersisted(*actor) == describePersisted(Saved),
                fmt::format(
                    "persistence: its internal component reads back after the server "
                    "restarted ({})",
                    describePersisted(*actor)
                )
            );
            mChecks.expect(
                setPersistedValues(*actor, Changed),
                "persistence: the run changes the entity's internal component before "
                "the entity's chunk unloads"
            );
            countPersistedSaves(std::this_thread::get_id());
            mChecks.expect(
                runCommand(level, fmt::format("tickingarea remove {}", AreaName)),
                "persistence: the run removes the ticking area to unload the entity's chunk"
            );
            nextStep();
            return;
        case 1:
            if (actor != nullptr) {
                waited("the entity unloads with its chunk once the ticking area goes");
                return;
            }
            mChecks.expect(true, "persistence: the entity unloads with its chunk once the ticking area goes");
            mChecks.expect(runCommand(level, addArea()), "persistence: the run adds the ticking area again");
            nextStep();
            return;
        default: {
            if (actor == nullptr) {
                waited("the entity loads again with its chunk");
                return;
            }
            mChecks.expect(true, "persistence: the entity loads again with its chunk");
            mChecks.expect(
                describePersisted(*actor) == describePersisted(Changed),
                fmt::format(
                    "persistence: its internal component reads back as the run changed it before its chunk unloaded "
                    "({})",
                    describePersisted(*actor)
                )
            );
            auto const saves = countedPersistedSaves();
            mChecks.expect(
                saves.offServerThread != 0,
                fmt::format(
                    "persistence: the unloading chunk saves the entity's internal component off the server thread "
                    "({} saves off it, {} on it)",
                    saves.offServerThread,
                    saves.onServerThread
                )
            );
            finish();
        }
        }
    }

    Checks&      mChecks;
    bool         mWrites;
    std::int64_t mEntity{readRecord()};
    int          mTicks{};
    int          mStep{};
    int          mStepStartedAt{};
    bool         mDone{};

    [[nodiscard]] static std::int64_t readRecord() {
        std::ifstream file{recordFile()};
        auto const    record = nlohmann::json::parse(file, nullptr, false);
        auto const    entity = record.is_object() ? record.find("entity") : record.end();
        return entity != record.end() && entity->is_number_integer() ? entity->get<std::int64_t>() : 0;
    }
};

void checkPersistence(Checks& checks) {
    auto const phase = sys_utils::getEnvironmentVariable("LLC_E2E_PERSISTENCE");
    if (phase.empty()) {
        return;
    }
    if (sys_utils::getEnvironmentVariable("LLC_E2E_NO_PLAYERS").empty()) {
        checks.expect(
            false,
            fmt::format(
                "persistence: the {} phase runs only where no player joins, as a player near the world's spawn would "
                "keep the entity's chunk loaded (the run doesn't set LLC_E2E_NO_PLAYERS)",
                phase
            )
        );
        return;
    }
    auto level = service::getLevel();
    if (!level || (phase != "write" && phase != "read")) {
        checks.expect(false, fmt::format("persistence: the {} phase runs on the server's level", phase));
        return;
    }
    checks.expectLater(Group);
    if (phase == "write") {
        std::error_code ignored;
        std::filesystem::remove(recordFile(), ignored);
        checks.expect(
            runCommand(*level, addArea()),
            "persistence: the run adds a ticking area that the next start loads with the world"
        );
    } else if (!runCommand(*level, fmt::format("tickingarea preload {}", AreaName))) {
        checks.expect(false, "persistence: the ticking area the server's last run added loads with the world");
        checks.ran(Group);
        checks.writeReport(TestMod::getInstance().getSelf().getDataDir() / "report.txt");
        return;
    } else {
        checks.expect(true, "persistence: the ticking area the server's last run added loads with the world");
    }
    auto const run      = std::make_shared<PersistenceRun>(checks, phase == "write");
    auto const listener = std::make_shared<event::ListenerPtr>();
    *listener           = event::EventBus::getInstance().emplaceListener<event::ServerLevelTickEvent>(
        [run, listener](event::ServerLevelTickEvent& event) {
            if (run->done()) {
                return;
            }
            run->tick(event.level());
            if (run->done()) {
                event::EventBus::getInstance().removeListener(std::exchange(*listener, nullptr));
            }
        }
    );
}

} // namespace ll::content::test
