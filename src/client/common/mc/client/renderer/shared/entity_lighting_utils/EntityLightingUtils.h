#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class AABB;
#if defined(LL_PLAT_A)
class BlockPos;
#endif
class Vec3;
namespace EntityLightingUtils { struct EntityLighting; }
namespace EntityLightingUtils { struct EnvironmentLightingContext; }
namespace EntityLightingUtils { struct LightAccumulator; }
#if defined(LL_PLAT_A)
namespace LightPropagation { class LightVolumeManager; }
struct BrightnessPair;
#endif
// clang-format on

namespace EntityLightingUtils {

// functions
// NOLINTBEGIN
MCNAPI ::EntityLightingUtils::EntityLighting sampleEnvironmentLighting(
    ::EntityLightingUtils::EnvironmentLightingContext const& ctx,
    ::Vec3 const&                                            entityPos,
    ::AABB const&                                            entityAABB,
    bool                                                     filtered,
    ::EntityLightingUtils::LightAccumulator const&           baseLight,
    bool                                                     doBaseSampling
);

#if defined(LL_PLAT_A)
MCNAPI void gatherBlockLightColor(
    ::glm::vec3&                                  blockLightColor,
    uint&                                         blockLightColorCount,
    ::LightPropagation::LightVolumeManager const* lightVolumeManager,
    ::BlockPos const&                             pos
);

MCNAPI ::BrightnessPair maxBrightness(::BrightnessPair a, ::BrightnessPair b);
#endif
// NOLINTEND

} // namespace EntityLightingUtils
