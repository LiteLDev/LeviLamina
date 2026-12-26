#include <algorithm>
#include <array>
#include <chrono>
#include <cstddef>
#include <filesystem>
#include <fstream>
#include <optional>
#include <string>
#include <string_view>
#include <utility>
#include <vector>

#include "fmt/format.h"
#include "fmt/ranges.h"

#include "ll/api/event/EventBus.h"
#include "ll/api/event/client/ClientJoinLevelEvent.h"
#include "ll/api/event/client/ClientUpdateEvent.h"
#include "ll/api/memory/Hook.h"
#include "ll/api/mod/Mod.h"
#include "ll/api/mod/ModManagerRegistry.h"
#include "ll/api/mod/NativeMod.h"
#include "ll/api/mod/RegisterHelper.h"
#include "ll/api/utils/SystemUtils.h"

#include "ll/content/test/BackgroundWindow.h"
#include "ll/content/test/Checks.h"
#include "ll/content/test/ExpectedKick.h"

#include "mc/certificates/identity/ServerSupportedAuthenticationTypes.h"
#include "mc/client/events/PlayerJoinWorldContext.h"
#include "mc/client/game/ClientInstance.h"
#include "mc/client/game/IMinecraftGame.h"
#include "mc/client/gui/screens/ScreenController.h"
#include "mc/client/gui/screens/ScreenView.h"
#include "mc/client/gui/screens/UIScene.h"
#include "mc/client/network/ClientNetworkHandler.h"
#include "mc/client/player/LocalPlayer.h"
#include "mc/deps/core/string/StringHash.h"
#include "mc/deps/nether_net/NetworkID.h"
#include "mc/network/ClientNetworkSystem.h"
#include "mc/network/DisconnectionScreenParams.h"
#include "mc/network/GameConnectionInfo.h"
#include "mc/network/Nonce.h"
#include "mc/network/PingedCompatibleServer.h"
#include "mc/network/ServerLocator.h"
#include "mc/network/connection/DisconnectFailReason.h"
#include "mc/network/connection/DisconnectionStage.h"

namespace ll::content::jointest {

static constexpr auto             WorldTimeout = std::chrono::minutes{1};
static constexpr std::string_view Unfinished   = "client: the end-to-end run reaches its end";
static constexpr std::string_view ServerOnly   = "LeviLaminaContentServerTest";
static constexpr std::string_view Content      = "LeviLaminaContent";
static constexpr std::string_view Refused =
    "join: a client without the server's content mods is refused, and the refusal names each mod it lacks as missing";

static ::ScreenController* topScreen(::ClientInstance& client, std::string_view name) {
    if (!client.getTopScreenName().starts_with(name)) {
        return nullptr;
    }
    auto* scene = static_cast<::UIScene*>(client.getTopScene());
    auto* view  = scene != nullptr ? scene->mScreenView.get() : nullptr;
    return view != nullptr ? view->mController.get() : nullptr;
}

static bool pressScreenButton(::ScreenController& screen, std::string const& button) {
    auto& handlers = *screen.mButtonInteractedEventCallbackMap;
    auto  found    = handlers.find(::StringHash{button}.hash());
    if (found == handlers.end()) {
        return false;
    }
    for (auto const& handler : found->second) {
        static_cast<void>(handler(nullptr));
    }
    return true;
}

static bool namesOnlyAsMissing(std::string_view message, std::string_view mod) {
    auto const at = message.find(mod);
    if (at == std::string_view::npos) {
        return false;
    }
    auto const rest = message.substr(at + mod.size());
    return rest.empty() || rest.starts_with(", ");
}

class JoinDriver {
public:
    JoinDriver(std::filesystem::path output, test::Checks& checks) : mOutput(std::move(output)), mChecks(checks) {
        mChecks.expectLater(Unfinished);
    }

    void markJoined() { mJoined = true; }

    void markLeft(std::string_view message) {
        if (mStep == Step::Join && !mLeft) {
            mLeft    = true;
            mMessage = message;
        }
    }

    void update(::ClientInstance& client) {
        ++mFrames;
        acceptOfferedPacks(client);
        auto const now = std::chrono::steady_clock::now();
        switch (mStep) {
        case Step::Start:
            if (mFrames > 60 && client.getTopScreenName() == "start_screen") {
                setStep(Step::Find);
            }
            break;
        case Step::Find:
            if (joinServer(client)) {
                setStep(Step::Join);
            } else if (now - mSince > WorldTimeout) {
                mChecks.expect(
                    false,
                    fmt::format("join: the server of world {} shows up among the LAN games", mServerWorld)
                );
                finish(client);
            }
            break;
        case Step::Join:
            if (mLeft) {
                checkRefusal();
                finish(client);
            } else if (mJoined && client.getLocalPlayer() != nullptr) {
                mChecks.expect(false, fmt::format("{} (the client got into the world)", Refused));
                finish(client);
            } else if (now - mSince > WorldTimeout) {
                mChecks.expect(false, fmt::format("{} (still waiting after a minute)", Refused));
                finish(client);
            }
            break;
        case Step::Done:
            break;
        }
    }

private:
    enum class Step { Start, Find, Join, Done };

    void setStep(Step step) {
        static constexpr std::array names{"start", "find", "join", "done"};
        mStep  = step;
        mSince = std::chrono::steady_clock::now();
        std::ofstream{mOutput / "status.txt", std::ios::trunc} << names[static_cast<std::size_t>(step)];
        mChecks.writeReport(mOutput / "client-report.txt");
    }

    void acceptOfferedPacks(::ClientInstance& client) {
        auto* const loading = topScreen(client, "world_loading_progress_screen");
        if (loading == nullptr) {
            mAcceptedPacksOn = nullptr;
            return;
        }
        if (loading != mAcceptedPacksOn && pressScreenButton(*loading, "button.join_and_download_everything")) {
            mAcceptedPacksOn = loading;
        }
    }

    bool joinServer(::ClientInstance& client) const {
        auto const servers =
            client.getMinecraftGame_DEPRECATED().getClientNetworkSystem().mServerLocator->getServerList();
        auto const server = std::ranges::find_if(servers, [&](::PingedCompatibleServer const& entry) {
            return *entry.worldName == mServerWorld && (mServerName.empty() || *entry.name == mServerName);
        });
        if (server == servers.end()) {
            return false;
        }
        ::Social::GameConnectionInfo connection{server->connectionType, *server->webRTCNetworkId};
        connection.mSupportedAuth = *server->supportedAuth;
        connection.mNonce         = *server->nonce;
        client.startExternalNetworkWorld(std::move(connection), *server->name, ::PlayerJoinWorldContext{});
        return true;
    }

    void checkRefusal() {
        mChecks.expect(
            !mExpectedMissing.empty()
                && std::ranges::all_of(
                    mExpectedMissing,
                    [&](std::string const& mod) { return namesOnlyAsMissing(mMessage, mod); }
                ),
            fmt::format(
                "{} (expected {}; the refusal says {})",
                Refused,
                fmt::join(mExpectedMissing, " and "),
                mMessage
            )
        );
        mChecks.expect(!mMessage.contains(ServerOnly), "join: the refusal leaves out the mod with only server content");
        auto const contentExpected = std::ranges::any_of(mExpectedMissing, [](std::string const& mod) {
            return mod.starts_with(fmt::format("{} ", Content));
        });
        if (!contentExpected) {
            auto const content = mod::ModManagerRegistry::getInstance().getMod(Content);
            auto const version = content != nullptr && content->getManifest().version
                                   ? content->getManifest().version->to_string()
                                   : std::string{};
            mChecks.expect(
                content != nullptr && !namesOnlyAsMissing(mMessage, fmt::format("{} {}", Content, version)),
                "join: a client with LeviLamina Content installed loads it, and the refusal doesn't name it as missing"
            );
        }
    }

    void finish(::ClientInstance& client) {
        mChecks.ran(Unfinished);
        setStep(Step::Done);
        client.quit("llc-e2e", "done");
    }

    std::filesystem::path                 mOutput;
    test::Checks&                         mChecks;
    std::string                           mServerWorld{sys_utils::getEnvironmentVariable("LLC_E2E_SERVER_WORLD")};
    std::string                           mServerName{sys_utils::getEnvironmentVariable("LLC_E2E_SERVER_NAME")};
    std::vector<std::string>              mExpectedMissing{test::expectedKick()};
    Step                                  mStep{Step::Start};
    std::size_t                           mFrames{};
    std::chrono::steady_clock::time_point mSince{std::chrono::steady_clock::now()};
    bool                                  mJoined{};
    bool                                  mLeft{};
    std::string                           mMessage;
    ::ScreenController const*             mAcceptedPacksOn{};
};

static std::optional<JoinDriver> driver;

LL_TYPE_INSTANCE_HOOK(
    DisconnectHook,
    memory::HookPriority::Normal,
    ::ClientNetworkHandler,
    &::ClientNetworkHandler::$onDisconnect,
    void,
    ::NetworkIdentifier const&               source,
    ::Connection::DisconnectFailReason const reason,
    ::Connection::DisconnectionStage const   stage,
    std::string const&                       messageFromServer,
    std::string const&                       messageBodyOverride,
    bool                                     skipMessage,
    std::string const&                       telemetryOverride
) {
    if (driver) {
        driver->markLeft(messageFromServer.empty() ? messageBodyOverride : messageFromServer);
    }
    origin(source, reason, stage, messageFromServer, messageBodyOverride, skipMessage, telemetryOverride);
}

LL_TYPE_INSTANCE_HOOK(
    UnableToConnectHook,
    memory::HookPriority::Normal,
    ::ClientInstance,
    &::ClientInstance::$flagDisconnectionAndNotifyWithParams,
    void,
    ::DisconnectionScreenParams const& params
) {
    if (driver) {
        auto const& messageFromServer = *params.messageFromServer;
        driver->markLeft(messageFromServer.empty() ? *params.messageBody : messageFromServer);
    }
    origin(params);
}

class JoinTestMod {
public:
    static JoinTestMod& getInstance() {
        static JoinTestMod instance;
        return instance;
    }

    JoinTestMod() : mSelf(*mod::NativeMod::current()), mChecks(mSelf.getLogger()) {}

    bool load() {
        auto const output = sys_utils::getEnvironmentVariable("LLC_E2E_DIR");
        if (!output.empty()) {
            test::keepInBackground();
            driver.emplace(std::filesystem::path{output}, mChecks);
        }
        return true;
    }

    bool enable() {
        if (!driver) {
            return true;
        }
        auto& bus = event::EventBus::getInstance();
        bus.emplaceListener<event::ClientJoinLevelEvent>([](event::ClientJoinLevelEvent&) { driver->markJoined(); });
        bus.emplaceListener<event::AfterClientUpdateEvent>([](event::AfterClientUpdateEvent& event) {
            driver->update(event.self());
        });
        static memory::HookRegistrar<DisconnectHook, UnableToConnectHook> hooks;
        return true;
    }

private:
    mod::NativeMod& mSelf;
    test::Checks    mChecks;
};

} // namespace ll::content::jointest

LL_REGISTER_MOD(ll::content::jointest::JoinTestMod, ll::content::jointest::JoinTestMod::getInstance());
