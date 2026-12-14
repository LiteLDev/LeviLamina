#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace mce::framebuilder::bgfxbridge::skinningutils {

// functions
// NOLINTBEGIN
#if defined(LL_PLAT_C)
MCNAPI void prepareBones(::gsl::span<::glm::mat4x4 const> const _bones, ::std::array<::glm::mat4x4, 8>& out);
#endif

#if defined(LL_PLAT_A)
MCNAPI void prepareBones(::gsl::span<::glm::mat4x4 const> const _bones, ::std::array<::glm::mat4x4, 8>& out);
#endif
// NOLINTEND

} // namespace mce::framebuilder::bgfxbridge::skinningutils
