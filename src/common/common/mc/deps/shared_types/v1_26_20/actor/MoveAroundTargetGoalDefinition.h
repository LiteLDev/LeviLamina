#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/actor/BaseGoalDefinition.h"
#include "mc/deps/shared_types/shared_types/FloatRange.h"
#include "mc/deps/shared_types/v1_21_20/filter_groups/FilterGroupData.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::v1_26_20 {

struct MoveAroundTargetGoalDefinition : public ::SharedTypes::BaseGoalDefinition {
public:
    // member variables
    // NOLINTBEGIN
    ::SharedTypes::v1_21_20::FilterGroupData mFilters;
    float                                    mSpeed;
    float                                    mSpreadDegrees;
    ::SharedTypes::FloatRange                mDestinationRange;
    float                                    mHeightDifferenceLimit;
    int                                      mHorizontalSearchDistance;
    int                                      mVerticalSearchDistance;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI bool operator==(::SharedTypes::v1_26_20::MoveAroundTargetGoalDefinition const&) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ~MoveAroundTargetGoalDefinition();
#endif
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
    MCNAPI static ::std::string_view const& NAME();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_20
