#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/deps/shared_types/legacy/FilterSubject.h"
#endif
#include "mc/deps/shared_types/v1_21_120/actor/ActorDefinitionTrigger.h"
#if defined(LL_PLAT_A)
#include "mc/deps/shared_types/v1_21_20/filter_groups/FilterCollectionGroup.h"
#include "mc/deps/shared_types/v1_21_20/filter_groups/FilterGroupData.h"
#include "mc/deps/shared_types/v1_21_20/filter_groups/FilterGroupDataMap.h"
#include "mc/deps/shared_types/v1_21_20/filter_groups/FilterTestData.h"
#endif
#include "mc/util/IntRange.h"
#include "mc/world/actor/ActorFlags.h"
#include "mc/world/actor/ai/goal/BaseGoal.h"
#include "mc/world/actor/ai/goal/TimerActorFlagBaseGoal.h"
#include "mc/world/level/Tick.h"

// auto generated forward declare list
// clang-format off
class Mob;
struct GoalId;
// clang-format on

class TimerActorFlag2Goal : public ::TimerActorFlagBaseGoal {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~TimerActorFlag2Goal() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit TimerActorFlag2Goal(::Mob&);

    TimerActorFlag2Goal(::Mob&, ::std::string, ::GoalId const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TimerActorFlag2Goal();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
