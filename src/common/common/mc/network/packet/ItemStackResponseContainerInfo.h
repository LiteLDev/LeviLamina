#pragma once

#include "mc/_HeaderOutputPredefine.h"
#include "mc/network/packet/ItemStackResponseSlotInfo.h"

// auto generated inclusion list
#include "mc/world/containers/FullContainerName.h"

// auto generated forward declare list
// clang-format off
struct ItemStackResponseSlotInfo;
// clang-format on

struct ItemStackResponseContainerInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::FullContainerName                        mFullContainerName;
    ::std::vector<::ItemStackResponseSlotInfo> mSlots;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit ItemStackResponseContainerInfo(::FullContainerName const& openContainerNetId);
#endif

    MCNAPI bool operator==(::ItemStackResponseContainerInfo const& rhs) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ItemStackResponseContainerInfo() = default;

#if !defined(LL_PLAT_A)
    explicit ItemStackResponseContainerInfo(::FullContainerName const& openContainerNetId);
#endif

    ItemStackResponseContainerInfo(::ItemStackResponseContainerInfo const&) = default;

    ItemStackResponseContainerInfo(::ItemStackResponseContainerInfo&&) = default;

    ::ItemStackResponseContainerInfo& operator=(::ItemStackResponseContainerInfo const&) = default;

    ::ItemStackResponseContainerInfo& operator=(::ItemStackResponseContainerInfo&&) = default;
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::FullContainerName const& openContainerNetId);
#endif
    // NOLINTEND
};
