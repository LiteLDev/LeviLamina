#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
class SemVersion;
#endif
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::v1_20_50 {

// functions
// NOLINTBEGIN
MCNAPI void bindItemComponentTypes(::cereal::ReflectionCtx& ctx);
// NOLINTEND

// static variables
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI ::SemVersion const& ITEM_COMPONENTS_VERSION();
#endif
// NOLINTEND

} // namespace SharedTypes::v1_20_50
