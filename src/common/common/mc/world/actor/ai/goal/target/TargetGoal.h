#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/actor/ai/goal/BaseGoal.h"

// auto generated forward declare list
// clang-format off
class Actor;
class Mob;
struct GoalId;
struct MobDescriptor;
// clang-format on

class TargetGoal : public ::BaseGoal {
public:
    // member variables
    // NOLINTBEGIN
    ::Mob&                         mMob;
    bool                           mAttackOwner;
    bool                           mMustReach;
    bool                           mGlobalMustSee;
    bool                           mTargetMustSee;
    int                            mTargetMustSeeForgetTicks;
    bool                           mFilterFailure;
    int                            mFilterFailureTicks;
    int                            mGlobalMustSeeForgetTicks;
    int                            mPersistTargetTicks;
    int                            mReachCache;
    int                            mReachCacheTime;
    int                            mUnseenTicks;
    float                          mWithinDefault;
    bool                           mReevaluateTarget;
    ::std::vector<::MobDescriptor> mTargetTypes;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool isTargetGoal() const /*override*/;

    virtual bool canContinueToUse() /*override*/;

    virtual void start() /*override*/;

    virtual void stop() /*override*/;

    virtual void tick() /*override*/;

    virtual void appendDebugInfo(::std::string& str) const /*override*/;

    virtual bool _canAttack(
        ::Mob*                  testMob,
        ::Actor*                target,
        bool                    allowInvulnerable,
        bool                    mustSee,
        ::MobDescriptor const** outDescriptorMatch
    );

#if !defined(LL_PLAT_A)
    virtual ~TargetGoal() /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual ~TargetGoal() /*override*/ = default;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI TargetGoal(
        ::Mob&          pathMob,
        ::std::string   name,
        ::GoalId const& goalId,
        bool            mustSee,
        int             mustSeeForgetTicks,
        bool            mustReach,
        float           withinDefault,
        bool            attackOwner,
        int             persistTargetTicks
    );
#endif

    MCNAPI TargetGoal(
        ::Mob&                                pathMob,
        ::std::string                         name,
        ::GoalId const&                       goalId,
        ::std::vector<::MobDescriptor> const& targetTypes,
        bool                                  mustSee,
        int                                   mustSeeForgetTicks,
        bool                                  mustReach,
        float                                 withinDefault,
        bool                                  attackOwner,
        int                                   persistTargetTicks
    );

    MCNAPI bool _canAttack(::Actor* target, bool allowInvulnerable, ::MobDescriptor const** outDescriptorMatch);

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool _canReach(::Actor& target);

#if defined(LL_PLAT_A)
    MCNAPI bool _canReachAfterDelay(::Actor& target);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    bool _matchesTargetTypes(::Mob* testMob, ::Actor* target, bool mustSee, ::MobDescriptor const** outDescriptorMatch);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    TargetGoal(::Mob&, bool, int, bool, float, bool, int);

#if !defined(LL_PLAT_A)
    TargetGoal(
        ::Mob&          pathMob,
        ::std::string   name,
        ::GoalId const& goalId,
        bool            mustSee,
        int             mustSeeForgetTicks,
        bool            mustReach,
        float           withinDefault,
        bool            attackOwner,
        int             persistTargetTicks
    );
#endif

    TargetGoal(::Mob&, ::std::vector<::MobDescriptor> const&, bool, int, bool, float, bool, int);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TargetGoal& operator=(TargetGoal const&);
    TargetGoal();
    TargetGoal(TargetGoal const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::Mob&          pathMob,
        ::std::string   name,
        ::GoalId const& goalId,
        bool            mustSee,
        int             mustSeeForgetTicks,
        bool            mustReach,
        float           withinDefault,
        bool            attackOwner,
        int             persistTargetTicks
    );
#endif

    MCNAPI void* $constructor(
        ::Mob&                                pathMob,
        ::std::string                         name,
        ::GoalId const&                       goalId,
        ::std::vector<::MobDescriptor> const& targetTypes,
        bool                                  mustSee,
        int                                   mustSeeForgetTicks,
        bool                                  mustReach,
        float                                 withinDefault,
        bool                                  attackOwner,
        int                                   persistTargetTicks
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $isTargetGoal() const;

    MCNAPI bool $canContinueToUse();

    MCNAPI void $start();

    MCNAPI void $stop();

    MCNAPI void $tick();

    MCNAPI void $appendDebugInfo(::std::string& str) const;

    MCNAPI bool $_canAttack(
        ::Mob*                  testMob,
        ::Actor*                target,
        bool                    allowInvulnerable,
        bool                    mustSee,
        ::MobDescriptor const** outDescriptorMatch
    );
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
