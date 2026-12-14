#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#include "mc/world/inventory/transaction/ComplexInventoryTransaction.h"
#include "mc/world/inventory/transaction/InventoryTransactionError.h"
#include "mc/world/item/HandSlot.h"
#include "mc/world/item/NetworkItemStackDescriptor.h"
#include "mc/world/level/BlockPos.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class Block;
#endif
class BlockPalette;
class InventoryTransaction;
class ItemStack;
class Player;
#if !defined(LL_PLAT_A)
template <typename T0, typename T1> class BidirectionalUnorderedMap;
#endif
// clang-format on

class ItemUseInventoryTransaction : public ::ComplexInventoryTransaction {
public:
    // ItemUseInventoryTransaction inner types define
    enum class ActionType : int {
        Place       = 0,
        Use         = 1,
        Destroy     = 2,
        UseAsAttack = 3,
    };

    enum class ClientCooldownState : uchar {
        Off = 0,
        On  = 1,
    };

    enum class PredictedResult : uchar {
        Failure = 0,
        Success = 1,
    };

    enum class TriggerType : uchar {
        Unknown        = 0,
        PlayerInput    = 1,
        SimulationTick = 2,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ItemUseInventoryTransaction::ActionType          mActionType;
    ::ItemUseInventoryTransaction::TriggerType         mTriggerType;
    ::BlockPos                                         mPos;
    uint                                               mTargetBlockId;
    uchar                                              mFace;
    int                                                mSlot;
    ::HandSlot                                         mHand;
    ::NetworkItemStackDescriptor                       mItem;
    ::Vec3                                             mFromPos;
    ::Vec3                                             mClickPos;
    ::ItemUseInventoryTransaction::PredictedResult     mClientPredictedResult;
    ::ItemUseInventoryTransaction::ClientCooldownState mClientCooldownState;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ItemUseInventoryTransaction() /*override*/;

    virtual void postLoadItems(::BlockPalette& blockPalette, bool isClientSide) /*override*/;

    virtual void onTransactionError(::Player& player, ::InventoryTransactionError error) const /*override*/;

    virtual ::InventoryTransactionError handle(::Player& player, bool isSenderAuthority) const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit ItemUseInventoryTransaction(::InventoryTransaction const& transaction);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) ItemUseInventoryTransaction(::ItemUseInventoryTransaction const& transaction);

#if !defined(LL_PLAT_A)
    MCNAPI ::ItemUseInventoryTransaction& operator=(::ItemUseInventoryTransaction const&);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::ItemUseInventoryTransaction& setSelectedItem(::ItemStack const& item);

#if defined(LL_PLAT_A)
    MCNAPI ::ItemUseInventoryTransaction& setTargetBlock(::Block const& targetBlock);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ItemUseInventoryTransaction() = default;

#if !defined(LL_PLAT_A)
    explicit ItemUseInventoryTransaction(::InventoryTransaction const& transaction);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    ItemUseInventoryTransaction& operator=(ItemUseInventoryTransaction const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void resendBlocksAroundArea(::Player& player, ::BlockPos const& pos, uchar facing);

    MCNAPI static void resendPlayerState(::Player& player);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::BidirectionalUnorderedMap<::ItemUseInventoryTransaction::ActionType, ::std::string> const&
    actionTypeMap();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::InventoryTransaction const& transaction);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void* $constructor(::ItemUseInventoryTransaction const& transaction);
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
MCNAPI bool operator==(::ItemUseInventoryTransaction const& lhs, ::ItemUseInventoryTransaction const& rhs);
// NOLINTEND
