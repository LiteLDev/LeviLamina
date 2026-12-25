#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#include "mc/world/inventory/transaction/ComplexInventoryTransaction.h"
#include "mc/world/inventory/transaction/InventoryTransactionError.h"
#include "mc/world/item/HandSlot.h"
#include "mc/world/item/NetworkItemStackDescriptor.h"

// auto generated forward declare list
// clang-format off
class BlockPalette;
class InventoryTransaction;
class ItemStack;
class Player;
// clang-format on

class ItemReleaseInventoryTransaction : public ::ComplexInventoryTransaction {
public:
    // ItemReleaseInventoryTransaction inner types define
    enum class ActionType : int {
        Release = 0,
        Use     = 1,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ItemReleaseInventoryTransaction::ActionType mActionType;
    int                                           mSlot;
    ::NetworkItemStackDescriptor                  mItem;
    ::Vec3                                        mFromPos;
    ::HandSlot                                    mHand;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ItemReleaseInventoryTransaction() /*override*/;

    virtual void postLoadItems(::BlockPalette& blockPalette, bool isClientSide) /*override*/;

    virtual void onTransactionError(::Player& player, ::InventoryTransactionError error) const /*override*/;

    virtual ::InventoryTransactionError handle(::Player& player, bool isSenderAuthority) const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ::ItemReleaseInventoryTransaction& operator=(::ItemReleaseInventoryTransaction const&);
#endif

    MCNAPI bool operator==(::ItemReleaseInventoryTransaction const& rhs) const;

    MCNAPI ::ItemReleaseInventoryTransaction& setSelectedItem(::ItemStack const& item);

#if defined(LL_PLAT_A)
    MCNAPI ItemReleaseInventoryTransaction(::ItemReleaseInventoryTransaction const&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ItemReleaseInventoryTransaction() = default;

    explicit ItemReleaseInventoryTransaction(::InventoryTransaction const& transaction);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ItemReleaseInventoryTransaction(ItemReleaseInventoryTransaction const&);
#endif

#if defined(LL_PLAT_A)
    ItemReleaseInventoryTransaction& operator=(ItemReleaseInventoryTransaction const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ItemReleaseInventoryTransaction const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $postLoadItems(::BlockPalette& blockPalette, bool isClientSide);

    MCNAPI void $onTransactionError(::Player& player, ::InventoryTransactionError error) const;

    MCNAPI ::InventoryTransactionError $handle(::Player& player, bool isSenderAuthority) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
