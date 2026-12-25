#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/inventory/transaction/InventorySource.h"
#include "mc/world/inventory/transaction/InventoryTransactionError.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class BlockPalette;
#endif
class InventoryAction;
class InventoryTransactionItemGroup;
class ItemStack;
#if defined(LL_PLAT_A)
class Player;
#endif
#if !defined(LL_PLAT_A)
template <typename T0, typename T1> class BidirectionalUnorderedMap;
#endif
// clang-format on

class InventoryTransaction {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unordered_map<::InventorySource, ::std::vector<::InventoryAction>> mActions;
    ::std::vector<::InventoryTransactionItemGroup>                            mContents;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) ~InventoryTransaction();

    LL_PLATVAL_CA(MCAPI, MCNAPI) void addAction(::InventoryAction const& action);

    MCNAPI void addItemToContent(::ItemStack const& item, int count);

#if defined(LL_PLAT_A)
    MCNAPI ::InventoryTransactionError executeFull(::Player& p, bool isSenderAuthority) const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void forceBalanceTransaction();

#if !defined(LL_PLAT_A)
    LL_PLATVAL_AS(MCNAPI, MCAPI)::std::vector<::InventoryAction> const& getActions(
        ::InventorySource const& source
    ) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI void markValidActionsForSerialization(bool isClientSide) const;

    MCNAPI bool operator==(::InventoryTransaction const& rhs) const;

    MCNAPI void postLoadItems(::BlockPalette& blockPalette, bool isClientSide);

    MCNAPI void recalculateBalance();

    MCNAPI ::InventoryTransactionError verifyFull(::Player& p, bool isSenderAuthority) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    InventoryTransaction() = default;

    explicit InventoryTransaction(::std::vector<::InventoryAction> const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static bool checkTransactionItemsMatch(::ItemStack const& serverItem, ::ItemStack const& clientItem);

    MCNAPI static ::std::string const getInventoryTransactionErrorName(::InventoryTransactionError type);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::BidirectionalUnorderedMap<::InventoryTransactionError, ::std::string> const&
    inventoryTransactionErrorMap();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $destructor();
    // NOLINTEND
};
