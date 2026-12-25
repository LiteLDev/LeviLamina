#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace dragon::rendering { struct StencilFaceDescription; }
namespace mce { struct StencilFaceDescription; }
// clang-format on

namespace mce::framebuilder::bgfxbridge::passstateutils {

// functions
// NOLINTBEGIN
MCNAPI ::dragon::rendering::StencilFaceDescription getStencilState(::mce::StencilFaceDescription const& stencilDesc);
// NOLINTEND

} // namespace mce::framebuilder::bgfxbridge::passstateutils
