#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#include "mc/world/actor/ai/goal/BaseGoal.h"

// auto generated forward declare list
// clang-format off
class Mob;
struct GoalId;
// clang-format on

class MoveToRandomBlockGoal : public ::BaseGoal {
public:
    // member variables
    // NOLINTBEGIN
    ::Mob& mMob;
    ::Vec3 mDestination;
    ::Vec3 mLastPos;
    int    mFailedPathing;
    int    mTotalFailedPathing;
    float  mSpeedModifier;
    float  mRadiusSq;
    float  mBlockDistance;
    int    mCooldownTimer;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool canUse() /*override*/;

    virtual bool canContinueToUse() /*override*/;

    virtual void appendDebugInfo(::std::string& str) const /*override*/;

    virtual void stop() /*override*/;

    virtual void start() /*override*/;

    virtual void tick() /*override*/;

    virtual ~MoveToRandomBlockGoal() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit MoveToRandomBlockGoal(::Mob&);

    MoveToRandomBlockGoal(::Mob&, ::std::string, ::GoalId const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MoveToRandomBlockGoal& operator=(MoveToRandomBlockGoal const&);
    MoveToRandomBlockGoal();
    MoveToRandomBlockGoal(MoveToRandomBlockGoal const&);
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $canUse();

    MCNAPI bool $canContinueToUse();

    MCNAPI void $appendDebugInfo(::std::string& str) const;

    MCNAPI void $stop();

    MCNAPI void $start();

    MCNAPI void $tick();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
