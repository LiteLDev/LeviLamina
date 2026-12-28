#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/render_dragon/rendering/LightingModels.h"

namespace mce::framebuilder::bgfxbridge::lightingutils {

// functions
// NOLINTBEGIN
MCNAPI bool isBVHRequiredForCracks(::dragon::rendering::LightingModels lightingModel);

MCNAPI bool isBVHRequiredForMeshFallback(::dragon::rendering::LightingModels lightingModel);

MCNAPI bool isBVHRequiredForSunAndMoon(::dragon::rendering::LightingModels lightingModel);

MCNAPI bool isDirectionalLightSupported(::dragon::rendering::LightingModels lightingModel);

MCNAPI bool isForceRasterizationNeededForLines(::dragon::rendering::LightingModels lightingModel);

MCNAPI bool isForwardPBRNeededForMeshFallback(::dragon::rendering::LightingModels lightingModel, bool isUI);

MCNAPI bool isNormalAndTangentRequired(::dragon::rendering::LightingModels lightingModel);

MCNAPI bool isPBRRequired(::dragon::rendering::LightingModels lightingModel);

MCNAPI bool isPointLightSupported(::dragon::rendering::LightingModels lightingModel);

MCNAPI bool isPrepassRequired(::dragon::rendering::LightingModels lightingModel, bool blendingEnabled);
// NOLINTEND

} // namespace mce::framebuilder::bgfxbridge::lightingutils
