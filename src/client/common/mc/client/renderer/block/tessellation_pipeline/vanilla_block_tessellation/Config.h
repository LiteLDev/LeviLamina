#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/renderer/block/tessellation_pipeline/client_block_pipeline/UvGenerationType.h"
#include "mc/client/renderer/block/tessellation_pipeline/vanilla_block_tessellation/PipelineType.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/world/level/SubChunkPos.h"

// auto generated forward declare list
// clang-format off
class BiomeTintCache;
namespace ClientBlockPipeline { class Material; }
namespace ClientBlockPipeline { class MaterialRepository; }
// clang-format on

namespace VanillaBlockTessellation {

struct Config {
public:
    // member variables
    // NOLINTBEGIN
    ::VanillaBlockTessellation::PipelineType                          mPipelineType;
    bool                                                              mGenerateNormals;
    bool                                                              mFaceDimming;
    bool                                                              mSmoothLighting;
    bool                                                              mFlatLighting;
    bool                                                              mShouldEmitColors;
    bool                                                              mEmitPBRTextures;
    bool                                                              mFaceCulling;
    bool                                                              mTextureShiftsEnabled;
    ::std::array<float, 6>                                            mDimensionDimmingScalars;
    ::std::shared_ptr<::ClientBlockPipeline::MaterialRepository>      mMaterialRepository;
    ::SubChunkPos                                                     mRenderChunkPos;
    ::Bedrock::NonOwnerPointer<::ClientBlockPipeline::Material const> mOverrideMaterial;
    ::ClientBlockPipeline::UvGenerationType                           mUvGenerationType;
    ::BiomeTintCache*                                                 mBiomeTintCache;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~Config();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace VanillaBlockTessellation
