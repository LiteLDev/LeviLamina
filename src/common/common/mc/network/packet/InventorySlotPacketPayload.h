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

struct InventorySlotPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::ContainerID                                 mInventoryId;
    uint                                          mSlot;
    ::std::optional<::FullContainerName>          mFullContainerName;
    ::std::optional<::NetworkItemStackDescriptor> mStorageItem;
    ::NetworkItemStackDescriptor                  mItem;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) InventorySlotPacketPayload(::ContainerID id, int slot, ::ItemStack const& item);

    LL_PLATVAL_CA(MCAPI, MCNAPI) InventorySlotPacketPayload(::ContainerID id, int slot, ::ItemStack const& item, ::FullContainerName const& fullContainerName, ::ItemStack const& storageItem);

#if !defined(LL_PLAT_A)
    MCAPI InventorySlotPacketPayload(::InventorySlotPacketPayload&&);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) ~InventorySlotPacketPayload();

#if !defined(LL_PLAT_A)
    MCNAPI ::InventorySlotPacketPayload& operator=(::InventorySlotPacketPayload&&);
#endif

#if defined(LL_PLAT_A)
    MCNAPI InventorySlotPacketPayload(::InventorySlotPacketPayload const&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    InventorySlotPacketPayload() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    InventorySlotPacketPayload& operator=(InventorySlotPacketPayload const&);
    InventorySlotPacketPayload(InventorySlotPacketPayload const&);
#endif

#if defined(LL_PLAT_A)
    InventorySlotPacketPayload& operator=(InventorySlotPacketPayload const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void* $constructor(::ContainerID id, int slot, ::ItemStack const& item);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void* $constructor(
        ::ContainerID              id,
        int                        slot,
        ::ItemStack const&         item,
        ::FullContainerName const& fullContainerName,
        ::ItemStack const&         storageItem
    );

#if !defined(LL_PLAT_A)
    MCAPI void* $constructor(::InventorySlotPacketPayload&&);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::InventorySlotPacketPayload const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $destructor();
    // NOLINTEND
};
