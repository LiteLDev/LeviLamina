#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/inventory/network/ItemStackRequestScreen.h"

// auto generated forward declare list
// clang-format off
class ItemStackNetManagerClient;
#if defined(LL_PLAT_A)
class ItemStackRequestAction;
#endif
class ItemStackRequestData;
// clang-format on

struct OwnedItemStackRequestScope {
public:
    // member variables
    // NOLINTBEGIN
    ::ItemStackNetManagerClient*              mItemStackNetManagerClient;
    bool                                      mBeganRequest;
    ::std::shared_ptr<::ItemStackRequestData> mResult;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI OwnedItemStackRequestScope(
        ::ItemStackNetManagerClient&              manager,
        ::std::shared_ptr<::ItemStackRequestData> result,
        ::ItemStackRequestScreen                  screen
    );

    MCNAPI ~OwnedItemStackRequestScope();
#endif

#if defined(LL_PLAT_A)
    MCNAPI void addRequestAction(::std::unique_ptr<::ItemStackRequestAction> requestAction) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    OwnedItemStackRequestScope(
        ::ItemStackNetManagerClient&              manager,
        ::std::shared_ptr<::ItemStackRequestData> result,
        ::ItemStackRequestScreen                  screen
    );
#endif

    OwnedItemStackRequestScope(::OwnedItemStackRequestScope const&) = default;

    OwnedItemStackRequestScope(::OwnedItemStackRequestScope const&&);

#if defined(LL_PLAT_S)
    ~OwnedItemStackRequestScope() = default;
#endif

    ::OwnedItemStackRequestScope& operator=(::OwnedItemStackRequestScope const&) = default;

    ::OwnedItemStackRequestScope& operator=(::OwnedItemStackRequestScope const&&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    OwnedItemStackRequestScope();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(
        ::ItemStackNetManagerClient&              manager,
        ::std::shared_ptr<::ItemStackRequestData> result,
        ::ItemStackRequestScreen                  screen
    );
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
