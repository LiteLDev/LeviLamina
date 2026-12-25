#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/renderer/block/tessellation_pipeline/BoxFaceSchematic.h"
#include "mc/deps/core/math/Matrix.h"

namespace ClientBlockPipeline {

struct BoxSchematic {
public:
    // member variables
    // NOLINTBEGIN
    ::Matrix                                                 mLocalToModelTransform;
    ::std::array<::ClientBlockPipeline::BoxFaceSchematic, 6> mFaces;
    bool                                                     mUsesFaceUVs;
    bool                                                     mFacesHaveCull;
    // NOLINTEND
};

} // namespace ClientBlockPipeline
