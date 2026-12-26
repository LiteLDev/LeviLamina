#include <memory>
#include <utility>

#include "ll/api/memory/Hook.h"

#include "ll/content/core/server/ServerModPacks.h"

#include "mc/client/game/MinecraftGame.h"
#include "mc/client/game/local_server_launcher/ServerInitData.h"
#include "mc/client/game/local_server_launcher/ServerLaunchResult.h"
#include "mc/server/ServerInstance.h"

namespace ll::content::core {

LL_AUTO_TYPE_INSTANCE_HOOK(
    HostedServerModPacksHook,
    memory::HookPriority::Normal,
    ::MinecraftGame,
    &::MinecraftGame::$completeServerStartup,
    void,
    std::shared_ptr<::LocalServerLauncher::ServerInitData> serverInitData,
    ::LocalServerLauncher::ServerLaunchResult&&            result
) {
    if (result.mServerProcessInitializedOK && result.mServerInstance) {
        addServerModPacks(*result.mServerInstance);
    }
    origin(std::move(serverInitData), std::move(result));
}

} // namespace ll::content::core
