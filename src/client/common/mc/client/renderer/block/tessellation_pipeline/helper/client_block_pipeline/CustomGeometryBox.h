#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/renderer/block/tessellation_pipeline/helper/client_block_pipeline/BlockLookupId.h"
#include "mc/client/renderer/block/tessellation_pipeline/helper/client_block_pipeline/CustomGeometryBoxMask.h"
#include "mc/client/renderer/block/tessellation_pipeline/helper/client_block_pipeline/PackedPosition.h"
#include "mc/deps/core/math/Matrix.h"
#include "mc/world/Flip.h"

// auto generated forward declare list
// clang-format off
namespace ClientBlockPipeline { struct IResolvedTint; }
// clang-format on

namespace ClientBlockPipeline {

struct CustomGeometryBox {
public:
    // member variables
    // NOLINTBEGIN
    ::Matrix                                                mMatrix;
    ::ClientBlockPipeline::BlockLookupId                    mBlockId;
    ::ClientBlockPipeline::CustomGeometryBoxMask            mMask;
    ::Flip                                                  mFlipRotation;
    float                                                   mPosRandom;
    ::std::shared_ptr<::ClientBlockPipeline::IResolvedTint> mResolvedTint;
    ::ClientBlockPipeline::PackedPosition                   mPosition;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~CustomGeometryBox();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace ClientBlockPipeline
