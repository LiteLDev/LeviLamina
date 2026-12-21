#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/inventory/network/ItemStackNetResult.h"
#include "mc/world/inventory/network/ScreenHandlerBase.h"

// auto generated forward declare list
// clang-format off
class BeaconBlockActor;
class ContainerScreenContext;
class ItemStackRequestAction;
class ItemStackRequestActionHandler;
// clang-format on

class ScreenHandlerBeacon : public ::ScreenHandlerBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ContainerScreenContext const& mScreenContext;
    bool                            mIsPaymentAction;
    int                             mPrimaryEffectId;
    int                             mSecondaryEffectId;
    ::BeaconBlockActor*             mBeaconBlockActor;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ScreenHandlerBeacon() /*override*/;

    virtual ::ItemStackNetResult handleAction(::ItemStackRequestAction const& requestAction) /*override*/;

    virtual ::ItemStackNetResult endRequest() /*override*/;

#if !defined(LL_PLAT_A)
    virtual void postRequest(bool wasSuccess) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void postRequest(bool const wasSuccess) /*override*/;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScreenHandlerBeacon(::ContainerScreenContext const&, ::ItemStackRequestActionHandler&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScreenHandlerBeacon& operator=(ScreenHandlerBeacon const&);
    ScreenHandlerBeacon();
    ScreenHandlerBeacon(ScreenHandlerBeacon const&);
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::ItemStackNetResult $handleAction(::ItemStackRequestAction const& requestAction);

    MCNAPI ::ItemStackNetResult $endRequest();

#if !defined(LL_PLAT_A)
    MCNAPI void $postRequest(bool wasSuccess);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $postRequest(bool const wasSuccess);
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
