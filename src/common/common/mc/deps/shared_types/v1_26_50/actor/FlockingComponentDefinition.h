#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace cereal { struct ReflectionCtx; }
#endif
// clang-format on

namespace SharedTypes::v1_26_50 {

struct FlockingComponentDefinition {
public:
    // member variables
    // NOLINTBEGIN
    bool  mInWater;
    bool  mMatchVariants;
    bool  mUseCenterOfMass;
    int   mLowFlockLimit;
    int   mHighFlockLimit;
    float mGoalWeight;
    float mLonerChance;
    float mInfluenceRadius;
    float mBreachInfluence;
    float mSeparationWeight;
    float mSeparationThreshold;
    float mCohesionWeight;
    float mCohesionThreshold;
    float mInnerCohesionThreshold;
    float mMinHeight;
    float mMaxHeight;
    float mBlockDistance;
    float mBlockWeight;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static float const& DEFAULT_BLOCK_DISTANCE();

    MCNAPI static float const& DEFAULT_BLOCK_WEIGHT();

    MCNAPI static float const& DEFAULT_BREACH_INFLUENCE();

    MCNAPI static float const& DEFAULT_COHESION_THRESHOLD();

    MCNAPI static float const& DEFAULT_COHESION_WEIGHT();

    MCNAPI static float const& DEFAULT_GOAL_WEIGHT();

    MCNAPI static int const& DEFAULT_HIGH_FLOCK_LIMIT();

    MCNAPI static float const& DEFAULT_INFLUENCE_RADIUS();

    MCNAPI static float const& DEFAULT_INNER_COHESION_THRESHOLD();

    MCNAPI static bool const& DEFAULT_IN_WATER();

    MCNAPI static float const& DEFAULT_LONER_CHANCE();

    MCNAPI static int const& DEFAULT_LOW_FLOCK_LIMIT();

    MCNAPI static bool const& DEFAULT_MATCH_VARIANTS();

    MCNAPI static float const& DEFAULT_MAX_HEIGHT();

    MCNAPI static float const& DEFAULT_MIN_HEIGHT();

    MCNAPI static float const& DEFAULT_SEPARATION_THRESHOLD();

    MCNAPI static float const& DEFAULT_SEPARATION_WEIGHT();

    MCNAPI static bool const& DEFAULT_USE_CENTER_OF_MASS();
#endif

#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string_view const& NAME();
#endif
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_50
