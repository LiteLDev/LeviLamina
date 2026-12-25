#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/events/TextProcessingEventOrigin.h"
#endif

// auto generated forward declare list
// clang-format off
class ItemStackNetManagerClient;
#if !defined(LL_PLAT_S)
class ItemStackRequestAction;
#endif
#if defined(LL_PLAT_A)
struct ItemStackRequestIdTag;
template <typename T0, typename T1, T1 T2> class TypedClientNetId;
#endif
// clang-format on

struct ItemStackRequestScope {
public:
    // member variables
    // NOLINTBEGIN
    ::ItemStackNetManagerClient* mItemStackNetManagerClient;
    bool                         mBeganRequest;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ItemStackRequestScope();

    MCNAPI explicit ItemStackRequestScope(::ItemStackNetManagerClient& manager);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ~ItemStackRequestScope();

    MCNAPI void addRequestAction(::std::unique_ptr<::ItemStackRequestAction> requestAction) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI int
    addRequestToFilterString(::std::string const& stringToFilter, ::TextProcessingEventOrigin const origin) const;

    MCNAPI ::ItemStackRequestId getCurrentRequestId() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ItemStackRequestScope() = default;

    explicit ItemStackRequestScope(::ItemStackNetManagerClient& manager);
#endif

    ItemStackRequestScope(::ItemStackRequestScope const&) = default;

    ItemStackRequestScope(::ItemStackRequestScope const&&);

#if defined(LL_PLAT_S)
    ~ItemStackRequestScope() = default;
#endif

    ::ItemStackRequestScope& operator=(::ItemStackRequestScope const&) = default;

    ::ItemStackRequestScope& operator=(::ItemStackRequestScope const&&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(::ItemStackNetManagerClient& manager);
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
