#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#if defined(LL_PLAT_A)
#include "mc/deps/shared_types/legacy/FilterSubject.h"
#endif
#include "mc/deps/shared_types/legacy/LevelSoundEvent.h"
#include "mc/deps/shared_types/v1_26_20/block/MaterialType.h"
#include "mc/world/actor/ActorDefinitionTrigger.h"
#if defined(LL_PLAT_A)
#include "mc/world/actor/ActorFilterGroup.h"
#endif
#include "mc/world/actor/ai/goal/BaseGoal.h"
#include "mc/world/actor/ai/goal/BaseMoveToBlockGoal.h"
#include "mc/world/actor/ai/goal/BaseMoveToGoal.h"
#if defined(LL_PLAT_A)
#include "mc/world/filters/FilterGroup.h"
#endif
#include "mc/world/item/ItemDescriptor.h"
#include "mc/world/level/BlockPos.h"

// auto generated forward declare list
// clang-format off
class BlockSource;
class Mob;
struct GoalId;
// clang-format on

class LayEggGoal : public ::BaseMoveToBlockGoal {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::ItemDescriptor>                      mTargetBlocks;
    ::std::vector<::SharedTypes::v1_26_20::MaterialType> mTargetMaterialsAboveBlock;
    bool                                                 mAllowLayingFromBelow;
    bool                                                 mUseDefaultAnimation;
    float                                                mLaySeconds;
    ::ItemDescriptor                                     mEggType;
    ::ActorDefinitionTrigger                             mOnLay;
    ::SharedTypes::Legacy::LevelSoundEvent               mLayEggSound;
    int                                                  mLayEggCounter;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool findTargetBlock() /*override*/;

    virtual bool canUse() /*override*/;

    virtual bool canContinueToUse() /*override*/;

    virtual void start() /*override*/;

    virtual void tick() /*override*/;

    virtual void appendDebugInfo(::std::string& str) const /*override*/;

    virtual bool isValidTarget(::BlockSource& region, ::BlockPos const& pos) /*override*/;

    virtual void _moveToBlock() /*override*/;

    virtual ~LayEggGoal() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit LayEggGoal(::Mob&);

    LayEggGoal(::Mob&, ::std::string, ::GoalId const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    LayEggGoal();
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
    MCNAPI bool $findTargetBlock();

    MCNAPI bool $canUse();

    MCNAPI bool $canContinueToUse();

    MCNAPI void $start();

    MCNAPI void $tick();

    MCNAPI void $appendDebugInfo(::std::string& str) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $isValidTarget(::BlockSource& region, ::BlockPos const& pos);

    MCNAPI void $_moveToBlock();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
