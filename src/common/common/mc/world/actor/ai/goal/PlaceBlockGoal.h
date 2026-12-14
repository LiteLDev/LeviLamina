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

class PlaceBlockGoal : public ::BaseGoal {
public:
    // PlaceBlockGoal inner types declare
    // clang-format off
    struct WeightedBlockDescriptor;
    // clang-format on

    // PlaceBlockGoal inner types define
    struct WeightedBlockDescriptor {
    public:
        // member variables
        // NOLINTBEGIN
        ::BlockDescriptor  mBlock;
        ::ActorFilterGroup mFilter;
        int                mWeight;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::Mob&                                                   mMob;
    ::std::vector<::BlockDescriptor>                         mPlaceableCarriedBlocks;
    ::std::vector<::PlaceBlockGoal::WeightedBlockDescriptor> mRandomlyPlaceableBlocks;
    ::ActorFilterGroup                                       mCanPlace;
    ::ActorDefinitionTrigger                                 mOnPlace;
    ::IntRange                                               mXZRange;
    ::IntRange                                               mYRange;
    float                                                    mChance;
    bool                                                     mAffectedByGriefingRule;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool canUse() /*override*/;

    virtual void tick() /*override*/;

    virtual void appendDebugInfo(::std::string& str) const /*override*/;

    virtual ~PlaceBlockGoal() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI PlaceBlockGoal(::Mob& mob, ::std::string name, ::GoalId const& goalId);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit PlaceBlockGoal(::Mob&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PlaceBlockGoal& operator=(PlaceBlockGoal const&);
    PlaceBlockGoal();
    PlaceBlockGoal(PlaceBlockGoal const&);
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

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $tick();

    MCNAPI void $appendDebugInfo(::std::string& str) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
