#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/external/render_dragon/materials/definition/ShaderCodePlatform.h"
#endif

// auto generated forward declare list
// clang-format off
namespace dragon::platform { struct GraphicsPlatform; }
// clang-format on

namespace dragon::platform {

// functions
// NOLINTBEGIN
MCNAPI ::dragon::platform::GraphicsPlatform getCurrentGraphicsPlatform();

#if defined(LL_PLAT_A)
MCNAPI bool checkDeferredShadingSupport();

MCNAPI ::std::optional<::dragon::materials::ShaderCodePlatform>
getFallbackForPlatform(::dragon::materials::ShaderCodePlatform const& platform);
#endif
// NOLINTEND

} // namespace dragon::platform
