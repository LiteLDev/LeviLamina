#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/inventory/network/ItemStackNetResult.h"
#include "mc/world/inventory/network/TypedClientNetId.h"

// auto generated forward declare list
// clang-format off
struct ItemStackRequestIdTag;
struct ItemStackResponseContainerInfo;
// clang-format on

struct ItemStackResponseInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::ItemStackNetResult                            mResult;
    ::ItemStackRequestId                            mClientRequestId;
    ::std::vector<::ItemStackResponseContainerInfo> mContainers;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ItemStackResponseInfo();

    MCNAPI ::ItemStackResponseInfo& operator=(::ItemStackResponseInfo&&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ItemStackResponseInfo() = default;
#endif

    ItemStackResponseInfo(::ItemStackResponseInfo const&) = default;

    ItemStackResponseInfo(::ItemStackResponseInfo&&) = default;

    ::ItemStackResponseInfo& operator=(::ItemStackResponseInfo const&) = default;

#if !defined(LL_PLAT_A)
    ::ItemStackResponseInfo& operator=(::ItemStackResponseInfo&&) = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND
};
