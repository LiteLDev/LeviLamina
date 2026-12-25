#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace PaperDollRendering {

// functions
// NOLINTBEGIN
MCNAPI float computeFramingPointOffsetY(float screenScale, float cameraTiltDegrees);

MCNAPI float computeLegacyGuiOffsetY(float screenScale, float invGuiScale);

MCNAPI float computeScreenScale(::glm::vec2 const& elementSize);

MCNAPI ::glm::vec3 getModelFramingPoint();

MCNAPI ::glm::vec2 getReferenceElementSize();
// NOLINTEND

} // namespace PaperDollRendering
