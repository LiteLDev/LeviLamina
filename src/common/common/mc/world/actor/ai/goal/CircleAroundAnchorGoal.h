#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#include "mc/deps/shared_types/shared_types/FloatRange.h"
#include "mc/world/actor/ai/goal/BaseGoal.h"

// auto generated forward declare list
// clang-format off
class Mob;
struct GoalId;
// clang-format on

class CircleAroundAnchorGoal : public ::BaseGoal {
public:
    // member variables
    // NOLINTBEGIN
    ::Mob&                    mMob;
    float                     mRadiusModifier;
    float                     mRadiusChangeChance;
    float                     mHeightChangeChance;
    float                     mGoalRadiusSquared;
    float                     mSpeedModifier;
    float                     mAngleModifier;
    ::SharedTypes::FloatRange mRadiusRange;
    ::SharedTypes::FloatRange mHeightOffsetRange;
    ::SharedTypes::FloatRange mAboveTargetRange;
    float                     mClockwise;
    float                     mCurrentAngle;
    float                     mCurrentHeight;
    float                     mCurrentRadius;
    ::Vec3                    mAnchorPoint;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void start() /*override*/;

    virtual void stop() /*override*/;

    virtual bool canUse() /*override*/;

    virtual void tick() /*override*/;

    virtual void appendDebugInfo(::std::string& str) const /*override*/;

    virtual ~CircleAroundAnchorGoal() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI CircleAroundAnchorGoal(::Mob& mob, ::std::string name, ::GoalId const& goalId);
#endif

    MCNAPI void _selectNext();

    MCNAPI void _setAnchorAboveTarget();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit CircleAroundAnchorGoal(::Mob&);

#if !defined(LL_PLAT_A)
    CircleAroundAnchorGoal(::Mob& mob, ::std::string name, ::GoalId const& goalId);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CircleAroundAnchorGoal& operator=(CircleAroundAnchorGoal const&);
    CircleAroundAnchorGoal();
    CircleAroundAnchorGoal(CircleAroundAnchorGoal const&);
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
    MCNAPI void $start();

    MCNAPI void $stop();

    MCNAPI bool $canUse();

    MCNAPI void $tick();

    MCNAPI void $appendDebugInfo(::std::string& str) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
