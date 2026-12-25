#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class AABB;
namespace mce { class MaterialPtr; }
namespace mce { class Mesh; }
namespace mce::framebuilder { struct RenderBatchSkinnedMeshDescription; }
// clang-format on

namespace SkinnedMeshDescUtils {

// functions
// NOLINTBEGIN
MCNAPI ::mce::framebuilder::RenderBatchSkinnedMeshDescription buildSkinnedMeshDesc(
    ::mce::Mesh const&                    meshData,
    ::mce::MaterialPtr const&             material,
    bool                                  isDitheringEnabled,
    ::AABB const&                         aabb,
    ::std::pair<::glm::vec2, ::glm::vec2> uvAABB,
    ushort                                boneCount
);
// NOLINTEND

} // namespace SkinnedMeshDescUtils
