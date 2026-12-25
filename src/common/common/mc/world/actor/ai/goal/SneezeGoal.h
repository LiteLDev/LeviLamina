#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/legacy/LevelSoundEvent.h"
#include "mc/world/actor/ai/goal/BaseGoal.h"

// auto generated forward declare list
// clang-format off
class Mob;
struct GoalId;
struct MobDescriptor;
// clang-format on

class SneezeGoal : public ::BaseGoal {
public:
    // member variables
    // NOLINTBEGIN
    int                                    mCooldown;
    int                                    mCooldownTimer;
    float                                  mProbability;
    int                                    mPreSneezeTimer;
    float                                  mDropItemChance;
    ::std::string                          mLootTable;
    ::SharedTypes::Legacy::LevelSoundEvent mSneezeSound;
    ::SharedTypes::Legacy::LevelSoundEvent mPreSneezeSound;
    float                                  mPrepareTime;
    ::std::vector<::MobDescriptor>         mReactMobFilters;
    float                                  mReactWithin;
    ::Mob&                                 mMob;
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

    virtual ~SneezeGoal() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI SneezeGoal(::Mob& mob, ::std::string name, ::GoalId const& goalId);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit SneezeGoal(::Mob&);

#if !defined(LL_PLAT_A)
    SneezeGoal(::Mob& mob, ::std::string name, ::GoalId const& goalId);
#endif

    SneezeGoal(
        ::Mob&,
        float,
        float,
        float,
        ::std::string const&,
        ::std::string const&,
        ::std::string const&,
        float,
        ::std::vector<::MobDescriptor> const&,
        float
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SneezeGoal& operator=(SneezeGoal const&);
    SneezeGoal();
    SneezeGoal(SneezeGoal const&);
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
