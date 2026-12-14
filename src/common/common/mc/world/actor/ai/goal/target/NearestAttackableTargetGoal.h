#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/legacy/ActorUniqueID.h"
#include "mc/util/IntRange.h"
#if defined(LL_PLAT_A)
#include "mc/world/actor/ActorFilterGroup.h"
#include "mc/world/actor/ai/goal/BaseGoal.h"
#endif
#include "mc/world/actor/ai/goal/MobDescriptor.h"
#include "mc/world/actor/ai/goal/target/TargetGoal.h"
#if defined(LL_PLAT_A)
#include "mc/world/filters/FilterGroup.h"
#include "mc/world/level/Tick.h"
#endif

// auto generated forward declare list
// clang-format off
class Mob;
struct GoalId;
#if !defined(LL_PLAT_A)
struct Tick;
#endif
// clang-format on

class NearestAttackableTargetGoal : public ::TargetGoal {
public:
    // member variables
    // NOLINTBEGIN
    ::ActorUniqueID                                      mTargetID;
    ::MobDescriptor const*                               mTargetDescriptor;
    bool                                                 mReselectTargets;
    ::std::unordered_map<::MobDescriptor const*, ::Tick> mTargetCooldowns;
    ::IntRange                                           mAttackIntervalTicks;
    int                                                  mScanInterval;
    bool                                                 mSetPersistent;
    float                                                mTargetSearchHeight;
    float                                                mTargetInvisibleMultiplier;
    float                                                mTargetSneakVisibilityMultiplier;
    float                                                mTargetAcquisitionProbability;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool canUse() /*override*/;

    virtual bool canContinueToUse() /*override*/;

    virtual void start() /*override*/;

    virtual void appendDebugInfo(::std::string& str) const /*override*/;

    virtual ::ActorUniqueID _findTarget(::MobDescriptor const** outMobDescriptor);

    virtual ~NearestAttackableTargetGoal() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI NearestAttackableTargetGoal(::Mob& mob, ::std::string name, ::GoalId const& goalId);

#if !defined(LL_PLAT_A)
    MCNAPI bool _isTargetInCooldown(::MobDescriptor const& descriptor) const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool _selectTarget();

    MCNAPI bool isTargetVisible(::Mob const& mob, float maxDistance, float maxHeight) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit NearestAttackableTargetGoal(::Mob&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    NearestAttackableTargetGoal();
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
    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $canUse();

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $canContinueToUse();

    MCNAPI void $start();

    MCNAPI void $appendDebugInfo(::std::string& str) const;

    MCNAPI ::ActorUniqueID $_findTarget(::MobDescriptor const** outMobDescriptor);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
