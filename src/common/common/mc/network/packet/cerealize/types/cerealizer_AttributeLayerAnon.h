#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace cerealizer_AttributeLayerAnon {

// functions
// NOLINTBEGIN
MCNAPI void bindEnvironmentAttribute(::cereal::ReflectionCtx& ctx);

#if defined(LL_PLAT_A)
MCNAPI void bindBoolAttribute(::cereal::ReflectionCtx& ctx);

MCNAPI void bindFloatAttribute(::cereal::ReflectionCtx& ctx);

MCNAPI void bindNoiseTransitionAttribute(::cereal::ReflectionCtx& ctx);
#endif
// NOLINTEND

} // namespace cerealizer_AttributeLayerAnon
