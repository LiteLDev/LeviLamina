#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/renderer/block/tessellation_pipeline/helper/client_block_pipeline/BlockLookupId.h"
#include "mc/client/renderer/block/tessellation_pipeline/helper/client_block_pipeline/PackedPosition.h"
#include "mc/world/Flip.h"

// auto generated forward declare list
// clang-format off
namespace ClientBlockPipeline { struct IResolvedTint; }
// clang-format on

namespace ClientBlockPipeline {

struct PotentiallyFaceCulledBlock {
public:
    // member variables
    // NOLINTBEGIN
    ::ClientBlockPipeline::PackedPosition                   mPosition;
    ::Flip                                                  mFlipRotation;
    ::ClientBlockPipeline::BlockLookupId                    mBlockId;
    bool                                                    mHasTextureVariations;
    ::std::shared_ptr<::ClientBlockPipeline::IResolvedTint> mResolvedTint;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~PotentiallyFaceCulledBlock();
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
