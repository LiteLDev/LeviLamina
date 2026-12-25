#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace dragon::mesh { struct VertexFormat; }
namespace mce { class VertexFormat; }
// clang-format on

namespace mce::framebuilder {

// functions
// NOLINTBEGIN
MCNAPI ::dragon::mesh::VertexFormat translateVertexFormat(::mce::VertexFormat const& mceFormat);

#if defined(LL_PLAT_A)
MCNAPI float getDarknessScaleToExposure(float const darknessScale);

MCNAPI float getPointLightEmissionToLumens(uchar const lightEmission);

MCNAPI float getShadowCutoff(float shadowFadeEnd);

MCNAPI bool isShadowFullyFaded(::glm::vec3 const& lightDirection, float shadowCutoff);
#endif
// NOLINTEND

} // namespace mce::framebuilder
