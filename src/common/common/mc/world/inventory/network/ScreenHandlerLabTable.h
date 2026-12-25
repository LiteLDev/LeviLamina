#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/inventory/network/ItemStackNetResult.h"
#include "mc/world/inventory/network/ScreenHandlerBase.h"

// auto generated forward declare list
// clang-format off
class ChemistryTableBlockActor;
class ContainerScreenContext;
class ItemStack;
class ItemStackRequestAction;
class ItemStackRequestActionHandler;
// clang-format on

class ScreenHandlerLabTable : public ::ScreenHandlerBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ContainerScreenContext const& mScreenContext;
    ::ChemistryTableBlockActor*     mChemistryTableBlockActor;
    ::std::vector<::ItemStack>      mConsumedInput;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ScreenHandlerLabTable() /*override*/;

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
    ScreenHandlerLabTable(::ContainerScreenContext const&, ::ItemStackRequestActionHandler&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScreenHandlerLabTable& operator=(ScreenHandlerLabTable const&);
    ScreenHandlerLabTable();
    ScreenHandlerLabTable(ScreenHandlerLabTable const&);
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
