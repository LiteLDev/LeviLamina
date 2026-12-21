#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/containers/FullContainerName.h"
#include "mc/world/inventory/network/TypedServerNetId.h"

// auto generated forward declare list
// clang-format off
class ItemStack;
class SimpleSparseContainer;
struct ItemStackNetIdTag;
// clang-format on

struct ItemStackRequestHandlerSlotInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::FullContainerName const  mOpenContainerNetId;
    uchar const                mRequestSlot;
    uchar const                mSlot;
    ::ItemStack const&         mOldItem;
    ::ll::UntypedStorage<4, 4> mOldServerNetId;
    ::SimpleSparseContainer*   mSparseContainer;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ItemStackRequestHandlerSlotInfo() = default;

#if !defined(LL_PLAT_A)
    ItemStackRequestHandlerSlotInfo(
        ::FullContainerName const&,
        uchar,
        uchar,
        ::ItemStack const&,
        ::ItemStackNetId const&,
        ::SimpleSparseContainer&
    );
#endif

#if defined(LL_PLAT_A)
    ItemStackRequestHandlerSlotInfo(
        ::FullContainerName const&,
        uchar const,
        uchar const,
        ::ItemStack const&,
        ::ItemStackNetId const&,
        ::SimpleSparseContainer&
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ItemStackRequestHandlerSlotInfo& operator=(ItemStackRequestHandlerSlotInfo const&);
    // NOLINTEND
};
