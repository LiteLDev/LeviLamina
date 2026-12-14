#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace Bedrock::Services::safety_client::model {

// functions
// NOLINTBEGIN
MCNAPI void bindReportReason(::cereal::ReflectionCtx& ctx);

MCNAPI void bindTypes(::cereal::ReflectionCtx& ctx);

#if defined(LL_PLAT_A)
MCNAPI void bindReportArea(::cereal::ReflectionCtx& ctx);
#endif
// NOLINTEND

} // namespace Bedrock::Services::safety_client::model
