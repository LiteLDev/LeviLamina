#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/services/PayloadStoreHelper.h"
#include "mc/editor/services/state/PlayerStateControllerService.h"

// auto generated forward declare list
// clang-format off
class Player;
namespace Editor { class ServiceProviderCollection; }
namespace Editor::Network { class PlayerMovementStatePayload; }
namespace Editor::Network { class PlayerZoomPayload; }
namespace Editor::Settings { struct SpeedProps; }
namespace Scripting { template <typename T0> class Result_deprecated; }
// clang-format on

namespace Editor::Services {

class ServerPlayerStateControllerService : public ::Editor::Services::PlayerStateControllerService,
                                           public ::Editor::Services::PayloadStoreHelper {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1>  mUnk2b7edb;
    ::ll::UntypedStorage<1, 1>  mUnkaf38b2;
    ::ll::UntypedStorage<8, 16> mUnk1c7b09;
    ::ll::UntypedStorage<1, 1>  mUnka66d90;
    ::ll::UntypedStorage<4, 4>  mUnk5bd1c6;
    ::ll::UntypedStorage<4, 4>  mUnk3609ad;
    ::ll::UntypedStorage<4, 16> mUnk893c85;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ServerPlayerStateControllerService() /*override*/;

    virtual ::Scripting::Result_deprecated<void> init() /*override*/;

    virtual ::Scripting::Result_deprecated<void> ready() /*override*/;

    virtual ::std::string_view getServiceName() const /*override*/;

    virtual void _onEditorActivate() /*override*/;

    virtual void _onEditorDeactivate() /*override*/;

    virtual void _onEnterToolMode() /*override*/;

    virtual void _onExitToolMode() /*override*/;

    virtual void _onEnterCrosshairMode() /*override*/;

    virtual void _onExitCrosshairMode() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void _handlePlayerMovementStatePayload(::Editor::Network::PlayerMovementStatePayload const& payload);

    MCNAPI void _handlePlayerZoomPayload(::Editor::Network::PlayerZoomPayload const& payload);

    MCNAPI void _setFlySpeedMultiplier(::Editor::Settings::SpeedProps const& newValue);

    MCNAPI void _updateFlySpeedAbility(bool sync);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ServerPlayerStateControllerService(::Editor::ServiceProviderCollection&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ServerPlayerStateControllerService& operator=(ServerPlayerStateControllerService const&);
    ServerPlayerStateControllerService();
    ServerPlayerStateControllerService(ServerPlayerStateControllerService const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void _updateAbilitiesOnClient(::Player& player);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::Scripting::Result_deprecated<void> $init();

    MCNAPI ::Scripting::Result_deprecated<void> $ready();

    MCNAPI ::std::string_view $getServiceName() const;

    MCNAPI void $_onEditorActivate();

    MCNAPI void $_onEditorDeactivate();

    MCNAPI void $_onEnterToolMode();

    MCNAPI void $_onExitToolMode();

    MCNAPI void $_onEnterCrosshairMode();

    MCNAPI void $_onExitCrosshairMode();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace Editor::Services
