#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class ActorGoalFactory;
#endif
class ActorMigratedDefinitionFactory;
#if defined(LL_PLAT_A)
class Experiments;
#endif
// clang-format on

namespace VanillaGoalUtility {

// functions
// NOLINTBEGIN
MCNAPI void registerGoalsToMigratedFactory(::ActorMigratedDefinitionFactory& migratedFactory, ::std::nullptr_t);

#if defined(LL_PLAT_A)
MCNAPI void registerGoalsToFactories(
    ::ActorGoalFactory&               factory,
    ::ActorMigratedDefinitionFactory& migratedFactory,
    ::Experiments const&              experiments
);
#endif
// NOLINTEND

} // namespace VanillaGoalUtility
