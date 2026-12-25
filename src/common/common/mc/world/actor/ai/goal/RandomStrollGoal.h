#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#include "mc/world/actor/ai/goal/BaseGoal.h"
#include "mc/world/level/BlockPos.h"

// auto generated forward declare list
// clang-format off
class Mob;
struct GoalId;
// clang-format on

class RandomStrollGoal : public ::BaseGoal {
public:
    // member variables
    // NOLINTBEGIN
    ::Mob&     mMob;
    float      mSpeed;
    int        mXZDist;
    int        mYDist;
    int        mInterval;
    ::Vec3     mWantedPosition;
    ::BlockPos mChosenEndPos;
    bool       mReachedTarget;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool canUse() /*override*/;

    virtual bool canContinueToUse() /*override*/;

    virtual void start() /*override*/;

    virtual void stop() /*override*/;

    virtual void tick() /*override*/;

    virtual void appendDebugInfo(::std::string& str) const /*override*/;

    virtual bool _setWantedPosition();

    virtual ~RandomStrollGoal() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI RandomStrollGoal(::Mob& mob, ::std::string name, ::GoalId const& goalId);

    MCNAPI RandomStrollGoal(
        ::Mob&          mob,
        ::std::string   name,
        ::GoalId const& goalId,
        float           speed,
        int             xzDist,
        int             yDist,
        int             interval
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit RandomStrollGoal(::Mob&);

#if !defined(LL_PLAT_A)
    RandomStrollGoal(::Mob& mob, ::std::string name, ::GoalId const& goalId);

    RandomStrollGoal(
        ::Mob&          mob,
        ::std::string   name,
        ::GoalId const& goalId,
        float           speed,
        int             xzDist,
        int             yDist,
        int             interval
    );
#endif

    RandomStrollGoal(::Mob&, float, int, int, int);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RandomStrollGoal& operator=(RandomStrollGoal const&);
    RandomStrollGoal();
    RandomStrollGoal(RandomStrollGoal const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Mob& mob, ::std::string name, ::GoalId const& goalId);

    MCNAPI void* $constructor(
        ::Mob&          mob,
        ::std::string   name,
        ::GoalId const& goalId,
        float           speed,
        int             xzDist,
        int             yDist,
        int             interval
    );
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $canUse();

    MCNAPI bool $canContinueToUse();

    MCNAPI void $start();

    MCNAPI void $stop();

    MCNAPI void $tick();

    MCNAPI void $appendDebugInfo(::std::string& str) const;

    MCNAPI bool $_setWantedPosition();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
