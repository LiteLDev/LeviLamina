#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class CompoundTag;
class ItemStack;
// clang-format on

class InventoryTransactionItemGroup {
public:
    // member variables
    // NOLINTBEGIN
    int                              mItemId;
    int                              mItemAux;
    ::std::unique_ptr<::CompoundTag> mTag;
    int                              mCount;
    bool                             mOverflow;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI)::ItemStack getItemInstance() const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    InventoryTransactionItemGroup(::InventoryTransactionItemGroup const&) = default;

    InventoryTransactionItemGroup(::InventoryTransactionItemGroup&&) = default;

    InventoryTransactionItemGroup(::ItemStack const&, int);

    ~InventoryTransactionItemGroup() = default;

    ::InventoryTransactionItemGroup& operator=(::InventoryTransactionItemGroup const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    InventoryTransactionItemGroup();
    // NOLINTEND
};
