#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/renderer/block/tessellation_pipeline/helper/client_block_pipeline/PackedPosition.h"
#include "mc/world/Flip.h"

// auto generated forward declare list
// clang-format off
namespace ClientBlockPipeline { struct IResolvedTint; }
// clang-format on

namespace ClientBlockPipeline {

struct PartialOpaqueFullBlock {
public:
    // member variables
    // NOLINTBEGIN
    uchar                                                   mFaceMask;
    ::Flip                                                  mFlipRotation;
    ::ClientBlockPipeline::PackedPosition                   mPosition;
    bool                                                    mHasTextureVariations;
    ::std::shared_ptr<::ClientBlockPipeline::IResolvedTint> mResolvedTint;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~PartialOpaqueFullBlock();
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
