#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/renderer/block/tessellation_pipeline/client_block_pipeline/Step.h"
#include "mc/client/renderer/block/tessellation_pipeline/client_block_pipeline/VisualReference.h"
#include "mc/client/renderer/block/tessellation_pipeline/helper/client_block_pipeline/BlockLookupId.h"
#include "mc/client/renderer/block/tessellation_pipeline/helper/client_block_pipeline/CacheId.h"
#include "mc/client/renderer/block/tessellation_pipeline/helper/client_block_pipeline/PackedPosition.h"
#include "mc/world/level/BlockPos.h"
#if defined(LL_PLAT_C)
#include "mc/world/level/SubChunkPos.h"
#endif

// auto generated forward declare list
// clang-format off
class BiomeTintCache;
class Block;
namespace ClientBlockPipeline { class ITintResolver; }
namespace ClientBlockPipeline { class Inputs; }
namespace ClientBlockPipeline { class StepResult; }
namespace ClientBlockPipeline { struct BitsetCache; }
namespace ClientBlockPipeline { struct BlockLookupData; }
namespace ClientBlockPipeline { struct CompleteOpaqueFullBlock; }
namespace ClientBlockPipeline { struct CompleteOpaqueFullBlockIds; }
namespace ClientBlockPipeline { struct CustomGeometryBlock; }
namespace ClientBlockPipeline { struct PipelineError; }
namespace ClientBlockPipeline { struct PotentiallyFaceCulledBlock; }
namespace ClientBlockPipeline { struct TextureShiftNoiseCache; }
namespace ClientBlockPipeline { template <typename T0, typename T1> struct VectorCache; }
namespace ClientBlockPipeline::WorldView { class Interface; }
// clang-format on

namespace ClientBlockPipeline {

class WorldExtractorStep : public ::ClientBlockPipeline::Step {
public:
    // WorldExtractorStep inner types declare
    // clang-format off
    struct BlockExtractionData;
    struct BlockIterationData;
    struct ExtractionData;
    // clang-format on

    // WorldExtractorStep inner types define
    struct BlockExtractionData {
    public:
        // member variables
        // NOLINTBEGIN
        ::ClientBlockPipeline::BlockLookupId    mId;
        ::ClientBlockPipeline::BlockLookupData& mData;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        BlockExtractionData& operator=(BlockExtractionData const&);
        BlockExtractionData();
#endif
        // NOLINTEND
    };

    struct BlockIterationData {
    public:
        // member variables
        // NOLINTBEGIN
        ::BlockPos                            relativePos;
        ::ClientBlockPipeline::PackedPosition packedPositon;
        ::ClientBlockPipeline::CacheId        index;
        // NOLINTEND
    };

    struct ExtractionData {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::unordered_map<::Block const*, ::ClientBlockPipeline::BlockLookupId>& blockLookupIds;
        ::ClientBlockPipeline::
            VectorCache<::ClientBlockPipeline::BlockLookupData, ::ClientBlockPipeline::BlockLookupId>& blockLookupCache;
        ::std::vector<::ClientBlockPipeline::CompleteOpaqueFullBlock>&                                 unitCubes;
        ::ClientBlockPipeline::CompleteOpaqueFullBlockIds&                unitCubeBlocksIds;
        ::std::vector<::ClientBlockPipeline::CustomGeometryBlock>&        customGeometry;
        ::std::vector<::ClientBlockPipeline::PotentiallyFaceCulledBlock>* potentiallyFaceCulledBlocks;
        ::ClientBlockPipeline::BitsetCache*                               opaqueFullBlockCache;
        ::ClientBlockPipeline::TextureShiftNoiseCache*                    textureShiftNoiseCache;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        ExtractionData& operator=(ExtractionData const&);
        ExtractionData();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    bool              mShouldGenerateFaceCulling;
    bool              mTextureShiftsEnabled;
    ::BiomeTintCache* mBiomeTintCache;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::ClientBlockPipeline::StepResult run(::ClientBlockPipeline::Inputs const& inputs) const /*override*/;

    virtual ~WorldExtractorStep() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    WorldExtractorStep(bool, ::BiomeTintCache*, bool);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WorldExtractorStep();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static ::std::optional<::ClientBlockPipeline::PipelineError> extractCustomBlock(
        ::Block const&                                                       block,
        ::ClientBlockPipeline::WorldExtractorStep::BlockIterationData const& iterData,
        ::ClientBlockPipeline::WorldExtractorStep::ExtractionData&           extraction,
        ::ClientBlockPipeline::WorldView::Interface*                         worldView,
        bool                                                                 shouldGenerateFaceCulling,
        ::ClientBlockPipeline::VisualReference                               visualReference,
        ::ClientBlockPipeline::ITintResolver&                                tintResolver,
        ::BiomeTintCache*                                                    biomeTintCache,
        ::BlockPos const&                                                    chunkMinPos,
        bool                                                                 checkIgnoreBlockTransforms
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::std::optional<::ClientBlockPipeline::PipelineError> extractCustomBlock(
        ::Block const&                                                       block,
        ::ClientBlockPipeline::WorldExtractorStep::BlockIterationData const& iterData,
        ::ClientBlockPipeline::WorldExtractorStep::ExtractionData&           extraction,
        ::ClientBlockPipeline::WorldView::Interface*                         worldView,
        bool                                                                 shouldGenerateFaceCulling,
        ::ClientBlockPipeline::VisualReference const                         visualReference,
        ::ClientBlockPipeline::ITintResolver&                                tintResolver,
        ::BiomeTintCache*                                                    biomeTintCache,
        ::BlockPos const&                                                    chunkMinPos,
        bool                                                                 checkIgnoreBlockTransforms
    );
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::ClientBlockPipeline::StepResult $run(::ClientBlockPipeline::Inputs const& inputs) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace ClientBlockPipeline
