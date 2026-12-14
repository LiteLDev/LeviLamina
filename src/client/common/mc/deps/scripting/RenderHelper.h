#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Vec3;
namespace Scripting::RenderHelper { struct Vertex; }
// clang-format on

namespace Scripting::RenderHelper {

// functions
// NOLINTBEGIN
#if defined(LL_PLAT_C)
MCNAPI void generateDiscVerts(
    ::Vec3 const&                                     center,
    float                                             radius,
    uint                                              abgrColor,
    ::Vec3                                            planeNormal,
    int                                               segments,
    ::std::vector<::Scripting::RenderHelper::Vertex>& outVerts
);

MCNAPI void rotateVerticesAround(
    ::gsl::span<::Scripting::RenderHelper::Vertex> vertices,
    ::Vec3 const&                                  center,
    ::Vec3 const&                                  rotationDegrees
);
#endif

#if defined(LL_PLAT_A)
MCNAPI void generateDiscVerts(
    ::Vec3 const&                                     center,
    float                                             radius,
    uint                                              abgrColor,
    ::Vec3                                            planeNormal,
    int                                               segments,
    ::std::vector<::Scripting::RenderHelper::Vertex>& outVerts
);
#endif
// NOLINTEND

} // namespace Scripting::RenderHelper
