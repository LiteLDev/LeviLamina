#include "ll/core/tweak/ScreenCloseOnHurtFix.h"

#include <string>

#include "ll/api/memory/Hook.h"

#include "mc/client/player/LocalPlayer.h"

namespace ll::screen_close_on_hurt_fix {

LL_TYPE_INSTANCE_HOOK(
    LocalPlayerConstructHook,
    memory::HookPriority::Normal,
    LocalPlayer,
    &LocalPlayer::$constructor,
    void*,
    ::IClientInstance&                client,
    ::Level&                          level,
    ::std::string const&              playerName,
    ::GameType                        playerGameType,
    bool                              isHostingPlayer,
    ::NetworkIdentifier const&        owner,
    ::SubClientId                     subid,
    ::mce::UUID                       uuid,
    ::std::string const&              deviceId,
    ::PlayerAuthenticationType        authType,
    ::PlayerAuthenticationInfo const& authInfo,
    ::EntityContext&                  entityContext
) {
    auto* const self = origin(
        client,
        level,
        playerName,
        playerGameType,
        isHostingPlayer,
        owner,
        subid,
        uuid,
        deviceId,
        authType,
        authInfo,
        entityContext
    );
    mCanCloseScreenOnHurtAfterTime = 0;
    return self;
}

void enable() { static memory::HookRegistrar<LocalPlayerConstructHook> registrar; }

} // namespace ll::screen_close_on_hurt_fix
