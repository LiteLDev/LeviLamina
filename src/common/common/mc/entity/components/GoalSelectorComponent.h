#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class BaseGoal;
class Player;
class PrioritizedGoal;
struct DimensionType;
struct GoalId;
// clang-format on

class GoalSelectorComponent {
public:
    // GoalSelectorComponent inner types define
    using GoalCondition = bool (*)(::std::pair<::GoalId, ::PrioritizedGoal>&);

    using GoalElement = ::std::pair<::GoalId, ::PrioritizedGoal>;

    using GoalMap = ::std::vector<::std::pair<::GoalId, ::PrioritizedGoal>>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::std::pair<::GoalId, ::PrioritizedGoal>> mGoalMap;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::std::__wrap_iter<::std::pair<::GoalId, ::PrioritizedGoal> const*> _findGoalByKey(::GoalId key) const;
#endif

    MCNAPI void addGoal(int priority, ::std::unique_ptr<::BaseGoal> goal);

    MCNAPI void buildDebugInfo(::std::string& out) const;

    MCNAPI void clearAllGoals();

#if defined(LL_PLAT_A)
    MCNAPI void clearNonTargetedGoals();

    MCNAPI void clearTargetGoals();
#endif

    MCNAPI void onPlayerDimensionChanged(::Player* player, ::DimensionType fromDimension, ::DimensionType toDimension);

    MCNAPI bool removeGoal(::GoalId typeId);

#if defined(LL_PLAT_A)
    MCNAPI void stopAllGoals();
#endif

    MCNAPI void stopNonTargetedGoals();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    GoalSelectorComponent() = default;

    GoalSelectorComponent(::GoalSelectorComponent&&) = default;

    ::GoalSelectorComponent& operator=(::GoalSelectorComponent&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    GoalSelectorComponent& operator=(GoalSelectorComponent const&);
    GoalSelectorComponent(GoalSelectorComponent const&);
#endif
    // NOLINTEND
};
