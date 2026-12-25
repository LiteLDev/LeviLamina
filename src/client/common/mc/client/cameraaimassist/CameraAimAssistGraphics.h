#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Vec3;
namespace mce { class Mesh; }
namespace mce { struct BufferResourceService; }
// clang-format on

namespace CameraAimAssistGraphics {

// functions
// NOLINTBEGIN
MCNAPI ::mce::Mesh _createQuadMesh(::std::weak_ptr<::mce::BufferResourceService> bufferResourceService);

MCNAPI ::glm::mat4x4
makeTransformMatrixForBlock(::Vec3 const& blockSidePos, ::Vec3 const& viewDir, uchar blockFacingId);

MCNAPI ::glm::mat4x4
makeTransformMatrixForEntity(::Vec3 const& entityPos, ::Vec3 const& cameraForward, ::Vec3 const& cameraUp);
// NOLINTEND

// static variables
// NOLINTBEGIN
MCNAPI ::std::array<::glm::mat4x4, 6> const& rotationMatrices();
// NOLINTEND

} // namespace CameraAimAssistGraphics
