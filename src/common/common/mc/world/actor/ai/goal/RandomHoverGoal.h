#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/util/IntRange.h"
#include "mc/world/actor/ai/goal/BaseGoal.h"

// auto generated forward declare list
// clang-format off
class Mob;
class Path;
struct GoalId;
// clang-format on

class RandomHoverGoal : public ::BaseGoal {
public:
    // member variables
    // NOLINTBEGIN
    ::Mob&                    mMob;
    float                     mSpeedModifier;
    int                       mInterval;
    float                     mXZDist;
    float                     mYDist;
    float                     mYOffset;
    ::IntRange                mHoverHeight;
    ::std::unique_ptr<::Path> mPath;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool canUse() /*override*/;

    virtual void start() /*override*/;

    virtual void tick() /*override*/;

    virtual bool canContinueToUse() /*override*/;

    virtual void appendDebugInfo(::std::string& str) const /*override*/;

    virtual ~RandomHoverGoal() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI RandomHoverGoal(::Mob& mob, ::std::string name, ::GoalId const& goalId);
#endif

    MCNAPI ::std::unique_ptr<::Path> _findNewTarget() const;

    MCNAPI void _moveToTarget();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit RandomHoverGoal(::Mob&);

#if !defined(LL_PLAT_A)
    RandomHoverGoal(::Mob& mob, ::std::string name, ::GoalId const& goalId);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RandomHoverGoal& operator=(RandomHoverGoal const&);
    RandomHoverGoal();
    RandomHoverGoal(RandomHoverGoal const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Mob& mob, ::std::string name, ::GoalId const& goalId);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $canUse();

    MCNAPI void $start();

    MCNAPI void $tick();

    MCNAPI bool $canContinueToUse();

    MCNAPI void $appendDebugInfo(::std::string& str) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
