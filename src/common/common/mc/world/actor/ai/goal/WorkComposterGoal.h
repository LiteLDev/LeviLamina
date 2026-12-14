#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#if defined(LL_PLAT_A)
#include "mc/deps/shared_types/legacy/FilterSubject.h"
#endif
#include "mc/deps/shared_types/legacy/LevelSoundEvent.h"
#include "mc/world/actor/ActorDefinitionTrigger.h"
#if defined(LL_PLAT_A)
#include "mc/world/actor/ActorFilterGroup.h"
#endif
#include "mc/world/actor/ai/goal/BaseGoal.h"
#include "mc/world/actor/ai/goal/BaseMoveToGoal.h"
#include "mc/world/actor/ai/goal/MoveToPOIGoal.h"
#include "mc/world/actor/ai/goal/WorkGoal.h"
#include "mc/world/actor/ai/village/POIType.h"
#if defined(LL_PLAT_A)
#include "mc/world/filters/FilterGroup.h"
#endif
#include "mc/world/level/BlockPos.h"
#include "mc/world/level/pathfinder/Path.h"
#include "mc/world/phys/AABB.h"

// auto generated forward declare list
// clang-format off
class ContainerComponent;
class Mob;
struct GoalId;
// clang-format on

class WorkComposterGoal : public ::WorkGoal {
public:
    // member variables
    // NOLINTBEGIN
    int    mMinUseBlockDelay;
    int    mMaxUseBlockDelay;
    int    mMaxItemsPerUse;
    int    mMaxBlockInteractions;
    bool   mCanFillComposter;
    bool   mCanEmptyComposter;
    int    mMinItemCount;
    int    mTimesComposted;
    uint64 mNextUseTick;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void start() /*override*/;

    virtual void useWorkstation() /*override*/;

    virtual ~WorkComposterGoal() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI WorkComposterGoal(::Mob& mob, ::std::string name, ::GoalId const& goalId);

    MCNAPI ::std::pair<int, int> _findCompostableItemSlot(::ContainerComponent& inventory);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit WorkComposterGoal(::Mob&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WorkComposterGoal();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Mob& mob, ::std::string name, ::GoalId const& goalId);
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $start();

    MCNAPI void $useWorkstation();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
