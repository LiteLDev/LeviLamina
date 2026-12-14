#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/actor/BaseGoalDefinition.h"

// auto generated forward declare list
// clang-format off
namespace SharedTypes::v1_21_120 { struct ActorDefinitionTrigger; }
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::v1_26_20 {

struct GoHomeGoalDefinition : public ::SharedTypes::BaseGoalDefinition {
public:
    // member variables
    // NOLINTBEGIN
    float                                                           mSpeedMultiplier;
    int                                                             mInterval;
    float                                                           mGoalRadius;
    float                                                           mCalculateNewPathRadius;
    ::std::vector<::SharedTypes::v1_21_120::ActorDefinitionTrigger> mOnHomeTriggers;
    ::std::vector<::SharedTypes::v1_21_120::ActorDefinitionTrigger> mOnFailedTriggers;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~GoHomeGoalDefinition();

    MCNAPI ::SharedTypes::v1_26_20::GoHomeGoalDefinition& operator=(::SharedTypes::v1_26_20::GoHomeGoalDefinition&&);

#if !defined(LL_PLAT_A)
    MCNAPI bool operator==(::SharedTypes::v1_26_20::GoHomeGoalDefinition const&) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI GoHomeGoalDefinition(::SharedTypes::v1_26_20::GoHomeGoalDefinition const&);

    MCNAPI GoHomeGoalDefinition(::SharedTypes::v1_26_20::GoHomeGoalDefinition&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    GoHomeGoalDefinition& operator=(GoHomeGoalDefinition const&);
    GoHomeGoalDefinition();
    GoHomeGoalDefinition(GoHomeGoalDefinition const&);
#endif

#if defined(LL_PLAT_A)
    GoHomeGoalDefinition& operator=(GoHomeGoalDefinition const&);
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
#if defined(LL_PLAT_A)
    MCNAPI static float const& DEFAULT_CALCULATE_NEW_PATH_RADIUS();

    MCNAPI static float const& DEFAULT_GOAL_RADIUS();

    MCNAPI static float const& DEFAULT_SPEED_MULTIPLIER();
#endif

#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string_view const& NAME();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::SharedTypes::v1_26_20::GoHomeGoalDefinition const&);

    MCNAPI void* $constructor(::SharedTypes::v1_26_20::GoHomeGoalDefinition&&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_20
