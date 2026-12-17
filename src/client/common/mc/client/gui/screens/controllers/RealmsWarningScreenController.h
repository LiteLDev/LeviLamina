#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/DirtyFlag.h"
#include "mc/client/gui/ViewRequest.h"
#include "mc/client/gui/screens/controllers/DisconnectScreenController.h"

// auto generated forward declare list
// clang-format off
class MinecraftScreenModel;
namespace Realms { struct World; }
// clang-format on

class RealmsWarningScreenController : public ::DisconnectScreenController {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(608, 720)> mWorld;
    ::std::string                                    mIP;
    int                                              mPort;
    bool                                             mJoinRealm;
    ::std::string                                    mServerRegion;
    int                                              mServiceQuality;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~RealmsWarningScreenController() /*override*/;

    virtual ::ui::DirtyFlag tick() /*override*/;

    virtual ::ui::ViewRequest _processLeaveScreen() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit RealmsWarningScreenController(::std::shared_ptr<::MinecraftScreenModel> model);

    MCNAPI RealmsWarningScreenController(
        ::std::shared_ptr<::MinecraftScreenModel> model,
        ::Realms::World const&                    world,
        ::std::string const&                      ip,
        int                                       port,
        ::std::string const&                      serverRegion,
        int                                       serviceQuality
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RealmsWarningScreenController();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::std::shared_ptr<::MinecraftScreenModel> model);

    MCNAPI void* $constructor(
        ::std::shared_ptr<::MinecraftScreenModel> model,
        ::Realms::World const&                    world,
        ::std::string const&                      ip,
        int                                       port,
        ::std::string const&                      serverRegion,
        int                                       serviceQuality
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::ui::DirtyFlag $tick();

    MCNAPI ::ui::ViewRequest $_processLeaveScreen();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForEnableNonOwnerReferences();
#endif
    // NOLINTEND
};
