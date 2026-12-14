#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/renderer/block/block_geometry/Face.h"

namespace BlockGeometry {

struct ElementBox {
public:
    // member variables
    // NOLINTBEGIN
    ::glm::vec3                            mOrigin;
    ::glm::vec3                            mSize;
    ::std::array<::BlockGeometry::Face, 6> mFaces;
    // NOLINTEND
};

} // namespace BlockGeometry
