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

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI ElementBox(::BlockGeometry::ElementBox const&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    ElementBox& operator=(ElementBox const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(::BlockGeometry::ElementBox const&);
#endif
    // NOLINTEND
};

} // namespace BlockGeometry
