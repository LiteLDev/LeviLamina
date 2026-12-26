#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/legacy/ExpressionNode.h"
#include "mc/deps/shared_types/legacy/item/ItemDescriptor.h"

// auto generated forward declare list
// clang-format off
namespace SharedTypes::Legacy { struct ItemDescriptor; }
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::v1_20_50 {

struct RepairableItemComponent {
public:
    // RepairableItemComponent inner types declare
    // clang-format off
    struct RepairItemEntry;
    // clang-format on

    // RepairableItemComponent inner types define
    struct RepairItemEntry {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::vector<::SharedTypes::Legacy::ItemDescriptor> mItems;
        ::SharedTypes::Legacy::ExpressionNode                mRepairAmount;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        LL_PLATVAL_CA(MCAPI, MCNAPI) ~RepairItemEntry();
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        LL_PLATVAL_CA(MCAPI, MCNAPI) void $destructor();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::SharedTypes::v1_20_50::RepairableItemComponent::RepairItemEntry> mRepairItems;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCAPI static ::std::string_view const& NAME();
#endif
    // NOLINTEND
};

} // namespace SharedTypes::v1_20_50
