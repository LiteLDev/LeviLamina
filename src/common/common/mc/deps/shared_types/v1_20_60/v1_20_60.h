#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
class SemVersion;
#endif
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::v1_20_60 {

// functions
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI void bindAll(::cereal::ReflectionCtx& ctx);
#endif

#if defined(LL_PLAT_A)
MCNAPI void bindItemComponentTypes(::cereal::ReflectionCtx& ctx);
#endif
// NOLINTEND

// static variables
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI ::SemVersion const& BLOCK_CULLING_VERSION();
#endif
// NOLINTEND

} // namespace SharedTypes::v1_20_60
