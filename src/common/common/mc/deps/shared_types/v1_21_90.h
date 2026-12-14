#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace SharedTypes::v1_21_90 { struct BreedGoalDefinition; }
#endif
namespace cereal { struct ReflectionCtx; }
#if defined(LL_PLAT_A)
struct LegacyGoalDefinition;
#endif
// clang-format on

namespace SharedTypes::v1_21_90 {

// functions
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI void bindAll(::cereal::ReflectionCtx& ctx);
#endif

MCNAPI void bindItemComponentTypes(::cereal::ReflectionCtx& ctx);

#if defined(LL_PLAT_A)
MCNAPI void
transformToVersioned(::LegacyGoalDefinition&& legacyGoal, ::SharedTypes::v1_21_90::BreedGoalDefinition& sharedGoal);
#endif
// NOLINTEND

} // namespace SharedTypes::v1_21_90
