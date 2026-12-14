#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#include "mc/legacy/ActorRuntimeID.h"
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

class ItemUseOnActorInventoryTransaction : public ::ComplexInventoryTransaction {
public:
    // ItemUseOnActorInventoryTransaction inner types define
    enum class ActionType : int {
        Interact     = 0,
        Attack       = 1,
        ItemInteract = 2,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ActorRuntimeID                                 mRuntimeId;
    ::ItemUseOnActorInventoryTransaction::ActionType mActionType;
    int                                              mSlot;
    ::HandSlot                                       mHand;
    ::NetworkItemStackDescriptor                     mItem;
    ::Vec3                                           mFromPos;
    ::Vec3                                           mHitPos;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ItemUseOnActorInventoryTransaction() /*override*/;

    virtual void postLoadItems(::BlockPalette& blockPalette, bool isClientSide) /*override*/;

    virtual void onTransactionError(::Player& player, ::InventoryTransactionError error) const /*override*/;

    virtual ::InventoryTransactionError handle(::Player& player, bool isSenderAuthority) const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ::ItemUseOnActorInventoryTransaction& operator=(::ItemUseOnActorInventoryTransaction const&);
#endif

    MCNAPI ::ItemUseOnActorInventoryTransaction& setSelectedItem(::ItemStack const& item);

#if defined(LL_PLAT_A)
    MCNAPI ItemUseOnActorInventoryTransaction(::ItemUseOnActorInventoryTransaction const&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ItemUseOnActorInventoryTransaction() = default;

    explicit ItemUseOnActorInventoryTransaction(::InventoryTransaction const& transaction);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ItemUseOnActorInventoryTransaction(ItemUseOnActorInventoryTransaction const&);
#endif

#if defined(LL_PLAT_A)
    ItemUseOnActorInventoryTransaction& operator=(ItemUseOnActorInventoryTransaction const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ItemUseOnActorInventoryTransaction const&);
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

    LL_PLATVAL_CA(MCAPI, MCNAPI)::InventoryTransactionError $handle(::Player& player, bool isSenderAuthority) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

// free functions
// NOLINTBEGIN
MCNAPI bool
operator==(::ItemUseOnActorInventoryTransaction const& lhs, ::ItemUseOnActorInventoryTransaction const& rhs);
// NOLINTEND
