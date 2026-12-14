#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/actor/BaseGoalDefinition.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace cereal { struct ReflectionCtx; }
#endif
// clang-format on

namespace SharedTypes::v1_21_100 {

struct EatMobGoalDefinition : public ::SharedTypes::BaseGoalDefinition {
public:
    // member variables
    // NOLINTBEGIN
    float         mRunSpeed;
    float         mEatAnimationTime;
    float         mPullInForce;
    float         mReachMobDistance;
    ::std::string mEatMobSound;
    ::std::string mLootTable;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ::SharedTypes::v1_21_100::EatMobGoalDefinition& operator=(::SharedTypes::v1_21_100::EatMobGoalDefinition&&);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ~EatMobGoalDefinition();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    EatMobGoalDefinition& operator=(EatMobGoalDefinition const&);
    EatMobGoalDefinition();
    EatMobGoalDefinition(EatMobGoalDefinition const&);
#endif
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
    MCNAPI static float const& DEFAULT_EAT_ANIMATION_TIME();

    MCNAPI static float const& DEFAULT_PULL_IN_FORCE();

    MCNAPI static float const& DEFAULT_REACH_MOB_DISTANCE();

    MCNAPI static float const& DEFAULT_RUN_SPEED();
#endif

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

} // namespace SharedTypes::v1_21_100
