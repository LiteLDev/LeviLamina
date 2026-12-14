#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Matrix.h"

// auto generated forward declare list
// clang-format off
class Block;
class BlockRandomOffsetComponent;
struct BlockBakedMaterialDataComponent;
struct BlockGeometryComponent;
// clang-format on

namespace ClientBlockPipeline {

struct BlockLookupData {
public:
    // member variables
    // NOLINTBEGIN
    ::BlockBakedMaterialDataComponent const* mMaterial;
    ::BlockGeometryComponent const*          mGeometry;
    ::BlockRandomOffsetComponent const*      mRandomOffset;
    ::Matrix                                 mTransform;
    ::Block const*                           mBlock;
    // NOLINTEND
};

} // namespace ClientBlockPipeline
