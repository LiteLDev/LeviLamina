#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/minecraft_renderer/game/TerrainLayerLOD.h"
#include "mc/external/render_dragon/rendering/LightingModels.h"

// auto generated forward declare list
// clang-format off
struct TerrainLayer;
// clang-format on

namespace mce::framebuilder::bgfxbridge::renderchunkutils {

// functions
// NOLINTBEGIN
MCNAPI bool isAlphaTest(::TerrainLayer const& terrainLayer, ::TerrainLayerLOD const terrainLayerLOD);

MCNAPI bool isHighLOD(
    ::TerrainLayer const&                     terrainLayer,
    ::TerrainLayerLOD const                   terrainLayerLOD,
    ::dragon::rendering::LightingModels const lightingModel
);

MCNAPI bool isSeasons(::TerrainLayer const& terrainLayer);

MCNAPI bool isShift(::TerrainLayer const& terrainLayer);

MCNAPI bool isTransparent(::TerrainLayer const& terrainLayer);

MCNAPI bool shouldDisableCulling(::TerrainLayer const& terrainLayer, ::TerrainLayerLOD const terrainLayerLOD);
// NOLINTEND

} // namespace mce::framebuilder::bgfxbridge::renderchunkutils
