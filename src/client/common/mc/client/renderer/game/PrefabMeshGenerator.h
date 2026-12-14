#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Tessellator;
namespace mce { class Mesh; }
// clang-format on

namespace PrefabMeshGenerator {

// functions
// NOLINTBEGIN
#if defined(LL_PLAT_C)
MCNAPI ::mce::Mesh buildNameplateBackground(::Tessellator& t);

MCNAPI ::mce::Mesh buildShadowDisc(::Tessellator& t);
#endif

MCNAPI ::mce::Mesh buildShadowOverlay(::Tessellator& t);

MCNAPI ::mce::Mesh buildShadowVolume(::Tessellator& t);

MCNAPI ::mce::Mesh buildSkyMesh(::Tessellator& t);

MCNAPI ::mce::Mesh buildStarsMesh(::Tessellator& t);

#if defined(LL_PLAT_C)
MCNAPI ::mce::Mesh buildSunAndMoonQuad(::Tessellator& t, bool sun, int phase);
#endif

MCNAPI ::mce::Mesh buildUnitQuad(::Tessellator& t);

MCNAPI void tessellateUnitCube(::Tessellator& t, float r);

MCNAPI void tessellateUnitQuad(::Tessellator& t);
// NOLINTEND

} // namespace PrefabMeshGenerator
