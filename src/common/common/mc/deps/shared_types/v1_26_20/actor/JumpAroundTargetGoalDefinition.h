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

struct JumpAroundTargetGoalDefinition : public ::SharedTypes::BaseGoalDefinition {
public:
    // member variables
    // NOLINTBEGIN
    ::SharedTypes::v1_21_20::FilterGroupData mFilters;
    float                                    mCooldownSeconds;
    float                                    mCooldownWhenHurtSeconds;
    float                                    mLastHurtDurationSeconds;
    float                                    mPrepareJumpDurationSeconds;
    float                                    mMaxJumpVelocity;
    bool                                     mCheckCollision;
    float                                    mBoundingBoxScaleFactor;
    int                                      mLineOfSightCheckHeight;
    ::SharedTypes::FloatRange                mDistanceToTargetRange;
    int                                      mLandingPositionSpreadDegrees;
    ::SharedTypes::FloatRange                mLandingPositionRange;
    int                                      mRequiredAirBlocksAbove;
    int                                      mSnapToSurfaceBlockRange;
    ::std::vector<float>                     mAllowedJumpAngles;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI JumpAroundTargetGoalDefinition();

    MCNAPI JumpAroundTargetGoalDefinition(::SharedTypes::v1_26_20::JumpAroundTargetGoalDefinition const&);
#endif

    MCNAPI bool operator==(::SharedTypes::v1_26_20::JumpAroundTargetGoalDefinition const&) const;

#if defined(LL_PLAT_A)
    MCNAPI ~JumpAroundTargetGoalDefinition();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    JumpAroundTargetGoalDefinition& operator=(JumpAroundTargetGoalDefinition const&);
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
    MCNAPI static float const& DEFAULT_COOLDOWN_SECONDS();

    MCNAPI static float const& DEFAULT_COOLDOWN_WHEN_HURT_SECONDS();
#endif

    MCNAPI static ::std::vector<float> const& DEFAULT_JUMP_ANGLES();

#if defined(LL_PLAT_A)
    MCNAPI static int const& DEFAULT_LANDING_POSITION_SPREAD_DEGREES();

    MCNAPI static int const& DEFAULT_LINE_OF_SIGHT_CHECK_HEIGHT();

    MCNAPI static int const& DEFAULT_REQUIRED_VERTICAL_SPACE();

    MCNAPI static int const& DEFAULT_SNAP_TO_SURFACE_BLOCK_RANGE();
#endif

#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string_view const& NAME();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(::SharedTypes::v1_26_20::JumpAroundTargetGoalDefinition const&);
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
