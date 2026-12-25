#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::v1_21_10 {

// functions
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI void bindAll(::cereal::ReflectionCtx& ctx);
#endif

MCNAPI void bindCoordinateEvaluationOrder(::cereal::ReflectionCtx& ctx);

#if defined(LL_PLAT_A)
MCNAPI void bindItemComponentTypes(::cereal::ReflectionCtx& ctx);
#endif
// NOLINTEND

} // namespace SharedTypes::v1_21_10
