#pragma once

#include "mc/_HeaderOutputPredefine.h"
#include "mc/world/actor/ai/goal/SummonSpellData.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#include "mc/world/actor/ai/goal/BaseGoal.h"

// auto generated forward declare list
// clang-format off
class Mob;
struct ActorDefinitionIdentifier;
struct GoalId;
struct SummonSpellData;
// clang-format on

class SummonActorGoal : public ::BaseGoal {
public:
    // member variables
    // NOLINTBEGIN
    ::Mob&                           mCaster;
    ::std::vector<::SummonSpellData> mSpells;
    int                              mCurrentTick;
    int                              mCastTicksRemaining;
    int                              mCurrentSpellIndex;
    int                              mCurrentSpellStage;
    int                              mCurrentSummonCount;
    uint64                           mCooldownStopTick;
    ::Vec3                           mTargetPos;
    ::Vec3                           mCasterPos;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void appendDebugInfo(::std::string& str) const /*override*/;

    virtual bool canUse() /*override*/;

    virtual bool canContinueToUse() /*override*/;

    virtual void start() /*override*/;

    virtual void stop() /*override*/;

    virtual void tick() /*override*/;

    virtual ~SummonActorGoal() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI SummonActorGoal(::Mob& mob, ::std::string name, ::GoalId const& goalId);
#endif

    MCNAPI void _createSpellEntity(
        float x,
        float z,
        float minY,
        float maxY,
        float,
        int                         lifespan,
        ::ActorDefinitionIdentifier summonType,
        ::std::string const&        summonEvent
    ) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit SummonActorGoal(::Mob&);

#if !defined(LL_PLAT_A)
    SummonActorGoal(::Mob& mob, ::std::string name, ::GoalId const& goalId);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SummonActorGoal& operator=(SummonActorGoal const&);
    SummonActorGoal();
    SummonActorGoal(SummonActorGoal const&);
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
    MCNAPI void $appendDebugInfo(::std::string& str) const;

    MCNAPI bool $canUse();

    MCNAPI bool $canContinueToUse();

    MCNAPI void $start();

    MCNAPI void $stop();

    MCNAPI void $tick();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
