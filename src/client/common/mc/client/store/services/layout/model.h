#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace Bedrock::Services::layout::model {

// functions
// NOLINTBEGIN
MCNAPI void bindFabBaseDiscriminatedTypes(::cereal::ReflectionCtx& ctx);

MCNAPI void bindTypes(::cereal::ReflectionCtx& ctx);

#if defined(LL_PLAT_A)
MCNAPI void bindFabBaseDiscriminator(::cereal::ReflectionCtx& ctx);

MCNAPI void bindPageableDataBaseDiscriminatedTypes(::cereal::ReflectionCtx& ctx);

MCNAPI void bindStoreFilterType(::cereal::ReflectionCtx& ctx);

MCNAPI void bindTileBaseDiscriminatedTypes(::cereal::ReflectionCtx& ctx);
#endif
// NOLINTEND

} // namespace Bedrock::Services::layout::model
