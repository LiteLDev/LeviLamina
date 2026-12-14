#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace SharedTypes::v1_26_50 {

struct ExhaustionComponentDefinition {
public:
    // member variables
    // NOLINTBEGIN
    float mHeal;
    float mJump;
    float mSprintJump;
    float mMine;
    float mAttack;
    float mDamage;
    float mWalk;
    float mSprint;
    float mSwim;
    float mLunge;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static float const& DEFAULT_ATTACK();

    MCNAPI static float const& DEFAULT_DAMAGE();

    MCNAPI static float const& DEFAULT_HEAL();

    MCNAPI static float const& DEFAULT_JUMP();

    MCNAPI static float const& DEFAULT_LUNGE();

    MCNAPI static float const& DEFAULT_MINE();

    MCNAPI static float const& DEFAULT_SPRINT();

    MCNAPI static float const& DEFAULT_SPRINT_JUMP();

    MCNAPI static float const& DEFAULT_SWIM();

    MCNAPI static float const& DEFAULT_WALK();
#endif

#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string_view const& NAME();
#endif
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_50
