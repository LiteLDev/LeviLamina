#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/legacy/BlockDescriptor.h"
#include "mc/deps/shared_types/v1_26_0/block/BlockedDirections.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::v1_26_20::BlockDefinition {

struct PlacementFilterComponent {
public:
    // PlacementFilterComponent inner types declare
    // clang-format off
    struct PlacementCondition;
    // clang-format on

    // PlacementFilterComponent inner types define
    struct PlacementCondition {
    public:
        // member variables
        // NOLINTBEGIN
        ::SharedTypes::v1_26_0::BlockedDirections             mDirectionalFilter;
        ::std::vector<::SharedTypes::Legacy::BlockDescriptor> mBlockFilter;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        PlacementCondition() = default;

        PlacementCondition(
            ::SharedTypes::v1_26_0::BlockedDirections,
            ::std::vector<::SharedTypes::Legacy::BlockDescriptor>
        );
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::SharedTypes::v1_26_20::BlockDefinition::PlacementFilterComponent::PlacementCondition> mConditions;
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
    MCNAPI static ::std::string_view const& AllowedFacesId();

    MCNAPI static ::std::string_view const& BlockFilterId();
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) static ::std::string_view const& NameId();
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_20::BlockDefinition
