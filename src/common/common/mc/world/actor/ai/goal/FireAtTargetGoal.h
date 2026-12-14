#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#include "mc/deps/shared_types/legacy/actor/ProjectileAnchor.h"
#include "mc/util/FloatRange.h"
#include "mc/world/actor/ActorDefinitionIdentifier.h"
#include "mc/world/actor/ActorFilterGroup.h"
#include "mc/world/actor/ai/goal/BaseGoal.h"

// auto generated forward declare list
// clang-format off
class Actor;
class Mob;
struct GoalId;
// clang-format on

class FireAtTargetGoal : public ::BaseGoal {
public:
    // member variables
    // NOLINTBEGIN
    ::Mob&                                  mMob;
    ::ActorFilterGroup                      mFilters;
    ::FloatRange                            mAttackRangeSquared;
    uint                                    mAttackCooldownTicks;
    uint                                    mPreShootDelayTicks;
    uint64                                  mDurationTicks;
    float                                   mMaxHeadRotationX;
    float                                   mMaxHeadRotationY;
    float                                   mRangedFOV;
    bool                                    mTriedToShoot;
    uint64                                  mAttackCooldownTimeStamp;
    uint64                                  mPreShootDelayTimeStamp;
    uint64                                  mEndTimeStamp;
    ::ActorDefinitionIdentifier             mProjectileDefinition;
    ::SharedTypes::Legacy::ProjectileAnchor mOwnerAnchor;
    ::Vec3                                  mOwnerOffset;
    ::SharedTypes::Legacy::ProjectileAnchor mTargetAnchor;
    ::Vec3                                  mTargetOffset;
    bool                                    mUseRotation;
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

    virtual ~FireAtTargetGoal() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI FireAtTargetGoal(::Mob& mob, ::std::string name, ::GoalId const& goalId);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit FireAtTargetGoal(::Mob&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FireAtTargetGoal& operator=(FireAtTargetGoal const&);
    FireAtTargetGoal();
    FireAtTargetGoal(FireAtTargetGoal const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Vec3 getAnchorAndOffsetPosition(
        ::Actor const&                          actor,
        ::SharedTypes::Legacy::ProjectileAnchor anchor,
        ::Vec3 const&                           offset,
        bool                                    applyRotation
    );
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Mob& mob, ::std::string name, ::GoalId const& goalId);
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

    MCNAPI bool $canContinueToUse();

    MCNAPI void $start();

    MCNAPI void $stop();

    MCNAPI void $tick();

    MCNAPI void $appendDebugInfo(::std::string& str) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
