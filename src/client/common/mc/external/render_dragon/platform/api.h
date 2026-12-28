#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/render_dragon/platform/RenderAPI.h"

namespace dragon::platform::api {

// functions
// NOLINTBEGIN
MCNAPI ::std::optional<::dragon::platform::RenderAPI>
getPreferredAPI(::std::optional<::dragon::platform::RenderAPI> preferredApi);

MCNAPI bool isRenderApiSupported(::dragon::platform::RenderAPI renderApi);

#if defined(LL_PLAT_A)
MCNAPI ::dragon::platform::RenderAPI getPlatformDefaultRenderAPI();
#endif
// NOLINTEND

} // namespace dragon::platform::api
