#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class InventoryAction;
class InventoryTransaction;
class ItemStack;
class Player;
// clang-format on

class InventoryTransactionManager {
public:
    // member variables
    // NOLINTBEGIN
    ::Player&                                 mPlayer;
    ::std::unique_ptr<::InventoryTransaction> mCurrentTransaction;
    ::std::vector<::InventoryAction>          mExpectedActions;
    bool                                      mEnableLogs;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit InventoryTransactionManager(::Player& player);
#endif

    MCNAPI ~InventoryTransactionManager();

    LL_PLATVAL_CA(MCAPI, MCNAPI) void _createServerSideAction(::ItemStack const& oldItem, ::ItemStack const& newItem);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void addAction(::InventoryAction const& action, bool forceBalanced);

#if defined(LL_PLAT_A)
    MCNAPI void addExpectedAction(::InventoryAction const& action);

    MCNAPI bool checkActionExpected(::InventoryAction const& action);

    MCNAPI void forceBalanceTransaction();

    MCNAPI ::std::unique_ptr<::InventoryTransaction> const& getCurrentTransaction() const;

    MCNAPI void reset();

    MCNAPI void resetExpectedActions();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit InventoryTransactionManager(::Player& player);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    InventoryTransactionManager& operator=(InventoryTransactionManager const&);
    InventoryTransactionManager();
    InventoryTransactionManager(InventoryTransactionManager const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Player& player);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
