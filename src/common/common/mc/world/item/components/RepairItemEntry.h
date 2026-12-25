#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/util/molang/ExpressionNode.h"
#include "mc/world/item/ItemDescriptor.h"

// auto generated forward declare list
// clang-format off
class ItemDescriptor;
// clang-format on

struct RepairItemEntry {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::ItemDescriptor> mItems;
    ::ExpressionNode                mRepairAmount;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~RepairItemEntry();

#if !defined(LL_PLAT_A)
    MCNAPI ::RepairItemEntry& operator=(::RepairItemEntry&&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    RepairItemEntry() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    RepairItemEntry& operator=(RepairItemEntry const&);
    RepairItemEntry(RepairItemEntry const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
