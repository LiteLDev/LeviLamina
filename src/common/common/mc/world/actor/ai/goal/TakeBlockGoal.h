#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/util/IntRange.h"
#include "mc/world/actor/ActorDefinitionTrigger.h"
#include "mc/world/actor/ActorFilterGroup.h"
#include "mc/world/actor/ai/goal/BaseGoal.h"
#include "mc/world/level/block/BlockDescriptor.h"

// auto generated forward declare list
// clang-format off
class Mob;
struct GoalId;
// clang-format on

class TakeBlockGoal : public ::BaseGoal {
public:
    // member variables
    // NOLINTBEGIN
    ::Mob&                           mMob;
    ::std::vector<::BlockDescriptor> mValidBlocks;
    ::ActorFilterGroup               mCanTake;
    ::ActorDefinitionTrigger         mOnTake;
    ::IntRange                       mXZRange;
    ::IntRange                       mYRange;
    float                            mChance;
    bool                             mAffectedByGriefingRule;
    bool                             mRequiresLineOfSight;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool canUse() /*override*/;

    virtual void tick() /*override*/;

    virtual void appendDebugInfo(::std::string& str) const /*override*/;

    virtual ~TakeBlockGoal() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit TakeBlockGoal(::Mob&);

    TakeBlockGoal(::Mob&, ::std::string, ::GoalId const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TakeBlockGoal& operator=(TakeBlockGoal const&);
    TakeBlockGoal();
    TakeBlockGoal(TakeBlockGoal const&);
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

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $tick();

    MCNAPI void $appendDebugInfo(::std::string& str) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
