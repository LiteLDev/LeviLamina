#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace mce::framebuilder::bgfxbridge::volumetricutils {

// functions
// NOLINTBEGIN
MCNAPI ::glm::vec4 scatteringAbsorptionToAlbedoExtinction(::glm::vec3 const& scattering, ::glm::vec3 const& absorption);
// NOLINTEND

} // namespace mce::framebuilder::bgfxbridge::volumetricutils
