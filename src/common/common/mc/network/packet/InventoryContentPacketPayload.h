#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/ContainerID.h"
#include "mc/world/containers/FullContainerName.h"
#include "mc/world/item/NetworkItemStackDescriptor.h"

// auto generated forward declare list
// clang-format off
class ItemStack;
// clang-format on

struct InventoryContentPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::ContainerID                               mInventoryId;
    ::FullContainerName                         mFullContainerName;
    ::NetworkItemStackDescriptor                mStorageItem;
    ::std::vector<::NetworkItemStackDescriptor> mSlots;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) InventoryContentPacketPayload(::ContainerID id, ::std::vector<::ItemStack> const& items, ::FullContainerName const& fullContainerName, ::ItemStack const& storageItem);

    LL_PLATVAL_CA(MCAPI, MCNAPI) ~InventoryContentPacketPayload();

#if !defined(LL_PLAT_A)
    MCNAPI ::InventoryContentPacketPayload& operator=(::InventoryContentPacketPayload&&);
#endif

#if defined(LL_PLAT_A)
    MCNAPI InventoryContentPacketPayload(::InventoryContentPacketPayload const&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    InventoryContentPacketPayload() = default;

    InventoryContentPacketPayload(::ContainerID, ::std::vector<::ItemStack> const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    InventoryContentPacketPayload& operator=(InventoryContentPacketPayload const&);
    InventoryContentPacketPayload(InventoryContentPacketPayload const&);
#endif

#if defined(LL_PLAT_A)
    InventoryContentPacketPayload& operator=(InventoryContentPacketPayload const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void* $constructor(
        ::ContainerID                     id,
        ::std::vector<::ItemStack> const& items,
        ::FullContainerName const&        fullContainerName,
        ::ItemStack const&                storageItem
    );

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::InventoryContentPacketPayload const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $destructor();
    // NOLINTEND
};
