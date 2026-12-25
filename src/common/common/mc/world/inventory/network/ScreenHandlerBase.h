#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/inventory/network/ItemStackNetResult.h"

// auto generated forward declare list
// clang-format off
class ItemStackRequestAction;
class ItemStackRequestActionHandler;
// clang-format on

class ScreenHandlerBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ItemStackRequestActionHandler& mRequestHandler;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~ScreenHandlerBase() = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~ScreenHandlerBase();
#endif

    virtual ::ItemStackNetResult handleAction(::ItemStackRequestAction const& requestAction);

    virtual ::ItemStackNetResult endRequest();

    virtual void endRequestBatch();

#if !defined(LL_PLAT_A)
    virtual void postRequest(bool wasSuccess);
#endif

#if defined(LL_PLAT_A)
    virtual void postRequest(bool const wasSuccess);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ScreenHandlerBase(::ItemStackRequestActionHandler&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScreenHandlerBase& operator=(ScreenHandlerBase const&);
    ScreenHandlerBase();
    ScreenHandlerBase(ScreenHandlerBase const&);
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
    MCNAPI ::ItemStackNetResult $endRequest();

    MCNAPI void $endRequestBatch();

#if !defined(LL_PLAT_A)
    MCNAPI void $postRequest(bool wasSuccess);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $postRequest(bool const wasSuccess);
#endif
    // NOLINTEND
};
