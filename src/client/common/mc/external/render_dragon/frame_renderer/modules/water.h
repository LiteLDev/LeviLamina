#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace dragon::framerenderer::modules::water { struct WaterParameters; }
// clang-format on

namespace dragon::framerenderer::modules::water {

// functions
// NOLINTBEGIN
MCNAPI ::glm::vec3 const getAbsorptionRGB(::dragon::framerenderer::modules::water::WaterParameters const& parameters);

MCNAPI ::glm::vec3 const getScatteringRGB(::dragon::framerenderer::modules::water::WaterParameters const& parameters);
// NOLINTEND

} // namespace dragon::framerenderer::modules::water
