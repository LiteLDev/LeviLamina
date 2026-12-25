#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/renderer/block/tessellation_pipeline/helper/client_block_pipeline/BlockLookupId.h"
#include "mc/client/renderer/block/tessellation_pipeline/helper/client_block_pipeline/PackedPosition.h"
#include "mc/deps/core/math/Vec3.h"
#include "mc/world/Flip.h"

// auto generated forward declare list
// clang-format off
namespace ClientBlockPipeline { struct IResolvedTint; }
namespace ClientBlockPipeline { struct ISchematicsMapper; }
// clang-format on

namespace ClientBlockPipeline {

struct CustomGeometryBlock {
public:
    // member variables
    // NOLINTBEGIN
    float                                                       mPosRandom;
    ::ClientBlockPipeline::BlockLookupId                        mBlockId;
    ::std::shared_ptr<::ClientBlockPipeline::IResolvedTint>     mResolvedTint;
    ::Vec3                                                      mOffset;
    ::ClientBlockPipeline::PackedPosition                       mPosition;
    ::Flip                                                      mFlipRotation;
    ::std::shared_ptr<::ClientBlockPipeline::ISchematicsMapper> mSchematicsMapper;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~CustomGeometryBlock();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace ClientBlockPipeline
