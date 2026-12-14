#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/renderer/block/tessellation_pipeline/client_block_pipeline/VisualReference.h"
#include "mc/client/renderer/block/tessellation_pipeline/helper/client_block_pipeline/NamedMeshStreams.h"

// auto generated forward declare list
// clang-format off
class AABB;
class Block;
class ChunkViewSource;
namespace ClientBlockPipeline { class Description; }
namespace ClientBlockPipeline { class Inputs; }
namespace ClientBlockPipeline { struct Transforms; }
namespace mce { class MeshData; }
struct TessellatorQuadInfo;
// clang-format on

namespace ClientBlockPipeline {

class BlockTessellatorPipeline {
public:
    // member variables
    // NOLINTBEGIN
    ::ClientBlockPipeline::NamedMeshStreams mMeshStreams;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~BlockTessellatorPipeline();

    MCNAPI void _run(::ClientBlockPipeline::Description const& description, ::ClientBlockPipeline::Inputs& inputs);

#if defined(LL_PLAT_A)
    MCNAPI void loadAllStreams(::mce::MeshData& outputMesh, ::std::vector<::TessellatorQuadInfo>& outputFaceInfo) const;
#endif

#if defined(LL_PLAT_C)
    MCNAPI void mergeStreams(
        ::mce::MeshData&                            outputMesh,
        ::std::vector<::TessellatorQuadInfo>&       outputFaceInfo,
        ::mce::MeshData const&                      inputMesh,
        ::std::vector<::TessellatorQuadInfo> const& inputFaceInfo,
        bool                                        textureShiftsEnabled
    ) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI void mergeStreams(
        ::mce::MeshData&                            outputMesh,
        ::std::vector<::TessellatorQuadInfo>&       outputFaceInfo,
        ::mce::MeshData const&                      inputMesh,
        ::std::vector<::TessellatorQuadInfo> const& inputFaceInfo,
        bool const                                  textureShiftsEnabled
    ) const;

    MCNAPI void run(::ClientBlockPipeline::Description const& description, ::ClientBlockPipeline::Inputs&& inputs);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::ClientBlockPipeline::Inputs setupFullChunkInputs(
        ::AABB&&                            aabb,
        ::ClientBlockPipeline::Transforms&& transforms,
        ::ChunkViewSource&                  source,
        bool                                inUI
    );

    MCNAPI static ::ClientBlockPipeline::Inputs setupSingleBlockInWorldInput(
        ::Block const&                      block,
        ::AABB&&                            aabb,
        ::ClientBlockPipeline::Transforms&& transforms,
        ::ChunkViewSource&                  source
    );

#if defined(LL_PLAT_C)
    MCNAPI static ::ClientBlockPipeline::Inputs setupSingleBlockInputs(
        ::Block const&                         block,
        ::ClientBlockPipeline::Transforms&&    transforms,
        bool                                   shouldCheckIgnoreBlockTransforms,
        ::ClientBlockPipeline::VisualReference visualReference
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::ClientBlockPipeline::Inputs setupSingleBlockInputs(
        ::Block const&                               block,
        ::ClientBlockPipeline::Transforms&&          transforms,
        bool const                                   shouldCheckIgnoreBlockTransforms,
        ::ClientBlockPipeline::VisualReference const visualReference
    );
#endif

    MCNAPI static ::ClientBlockPipeline::Inputs
    setupStandardInputs(::AABB&& aabb, ::ClientBlockPipeline::Transforms&& transforms, ::ChunkViewSource& source);

#if defined(LL_PLAT_A)
    MCNAPI static bool useNewTessellation(::Block const& block, bool onlyNew);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace ClientBlockPipeline
