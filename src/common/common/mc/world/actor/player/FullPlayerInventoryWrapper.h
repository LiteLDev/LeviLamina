#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/ContainerID.h"

// auto generated forward declare list
// clang-format off
class InventoryTransactionManager;
class ItemStack;
class Player;
class PlayerInventory;
class SimpleContainer;
// clang-format on

class FullPlayerInventoryWrapper {
public:
    // member variables
    // NOLINTBEGIN
    ::PlayerInventory&             mPlayerInventory;
    ::SimpleContainer&             mArmorInventory;
    ::SimpleContainer&             mHandInventory;
    ::InventoryTransactionManager* mTransactionManager;
    ::Player*                      mPlayer;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit FullPlayerInventoryWrapper(::Player& player);
#endif

    MCNAPI int _clearSimpleContainerItem(::SimpleContainer& container, ::ContainerID containerId, int slot);

    MCNAPI int _removeCursorItem();

    MCNAPI int _removeSimpleContainerItem(
        ::SimpleContainer& container,
        ::ContainerID      containerId,
        int                slot,
        ::ItemStack const& sourceItem,
        bool               requireExactAux,
        int                maxCount
    );

#if defined(LL_PLAT_A)
    MCNAPI void _sendCursorSlotPacket() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) int clearAllItems();

#if !defined(LL_PLAT_A)
    MCAPI int getItemCount(::std::function<bool(::ItemStack const&)> comparator);
#endif

#if defined(LL_PLAT_A)
    MCNAPI int getItemCount(::std::function<bool(::ItemStack const&)> const comparator);
#endif

#if !defined(LL_PLAT_A)
    MCAPI int removeResource(
        ::ItemStack const&                        sourceItem,
        ::std::function<bool(::ItemStack const&)> comparator,
        bool                                      requireExactAux,
        int                                       maxCount
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI int removeResource(
        ::ItemStack const&                              sourceItem,
        ::std::function<bool(::ItemStack const&)> const comparator,
        bool                                            requireExactAux,
        int                                             maxCount
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit FullPlayerInventoryWrapper(::Player& player);
#endif

    FullPlayerInventoryWrapper(
        ::PlayerInventory&,
        ::SimpleContainer&,
        ::SimpleContainer&,
        ::InventoryTransactionManager*,
        ::Player*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FullPlayerInventoryWrapper& operator=(FullPlayerInventoryWrapper const&);
    FullPlayerInventoryWrapper();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Player& player);
#endif
    // NOLINTEND
};
