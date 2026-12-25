#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Mob;
class PrioritizedGoal;
struct GoalId;
// clang-format on

namespace GoalSelectorUtility {

// functions
// NOLINTBEGIN
MCNAPI bool canUseInSystem(::PrioritizedGoal& goal, ::std::vector<::std::pair<::GoalId, ::PrioritizedGoal>>& goalSet);

MCNAPI void tickGoals(::Mob& owner, bool isTarget);

MCNAPI void tryStartGoals(::Mob& owner, bool isTarget);
// NOLINTEND

} // namespace GoalSelectorUtility
