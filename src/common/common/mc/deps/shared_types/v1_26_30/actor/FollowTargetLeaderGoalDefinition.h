#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/v1_21_20/filter_groups/FilterGroupData.h"
#include "mc/deps/shared_types/v1_26_20/actor/MoveTowardsTargetGoalDefinition.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::v1_26_30 {

struct FollowTargetLeaderGoalDefinition : public ::SharedTypes::v1_26_20::MoveTowardsTargetGoalDefinition {
public:
    // member variables
    // NOLINTBEGIN
    float                                    mFollowDistance;
    bool                                     mAlwaysLookForLeader;
    ::SharedTypes::v1_21_20::FilterGroupData mLeaderFilters;
    int                                      mSearchCooldown;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI bool operator==(::SharedTypes::v1_26_30::FollowTargetLeaderGoalDefinition const&) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ~FollowTargetLeaderGoalDefinition();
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

} // namespace SharedTypes::v1_26_30
