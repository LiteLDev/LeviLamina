#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#include "mc/deps/shared_types/v1_26_20/block/MaterialType.h"
#include "mc/world/actor/ai/goal/BaseGoal.h"

// auto generated forward declare list
// clang-format off
class Mob;
struct GoalId;
// clang-format on

class SwimUpForBreathGoal : public ::BaseGoal {
public:
    // member variables
    // NOLINTBEGIN
    float                                 mSpeedMod;
    int                                   mSearchRadius;
    int                                   mSearchHeight;
    ::SharedTypes::v1_26_20::MaterialType mMaterialType;
    ::Mob&                                mMob;
    ::Vec3                                mWanted;
    int                                   mStartBreath;
    bool                                  mEndsInAir;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool canUse() /*override*/;

    virtual bool canContinueToUse() /*override*/;

    virtual bool canBeInterrupted() /*override*/;

    virtual void start() /*override*/;

    virtual void tick() /*override*/;

    virtual void appendDebugInfo(::std::string& str) const /*override*/;

    virtual ~SwimUpForBreathGoal() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI SwimUpForBreathGoal(::Mob& mob, ::std::string name, ::GoalId const& goalId);
#endif

    MCNAPI int _determineApproximateLiquidDepthOfMob() const;

    MCNAPI void _findAirPosition();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit SwimUpForBreathGoal(::Mob&);

#if !defined(LL_PLAT_A)
    SwimUpForBreathGoal(::Mob& mob, ::std::string name, ::GoalId const& goalId);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SwimUpForBreathGoal& operator=(SwimUpForBreathGoal const&);
    SwimUpForBreathGoal();
    SwimUpForBreathGoal(SwimUpForBreathGoal const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Mob& mob, ::std::string name, ::GoalId const& goalId);
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $canUse();

    MCNAPI bool $canContinueToUse();

    MCNAPI bool $canBeInterrupted();

    MCNAPI void $start();

    MCNAPI void $tick();

    MCNAPI void $appendDebugInfo(::std::string& str) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
