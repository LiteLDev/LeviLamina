#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/renderer/block/BakedBlockLightType.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/game_refs/WeakRef.h"
#include "mc/deps/minecraft_renderer/game/RangeIndices.h"
#include "mc/world/phys/AABB.h"

// auto generated forward declare list
// clang-format off
class Block;
class BlockTessellator;
class ChunkSource;
class ChunkViewSource;
class IRenderChunkGarbage;
class MinecraftGameplayGraphicsResources;
class RenderChunkCoordinator;
class RenderChunkGeometry;
class RuntimeLocalLightingConfig;
class Tessellator;
namespace ClientBlockPipeline { class BlockTessellatorPipeline; }
namespace ClientBlockPipeline { class Description; }
namespace ClientBlockPipeline { class MaterialRepository; }
namespace ClientBlockPipeline { class TessellatorContext; }
namespace RenderChunkVertexStreaming { class RenderChunkVertexStreamPlanRegistry; }
namespace RenderChunkVertexStreaming { struct PackedRenderChunkLayerGroupBuffers; }
namespace mce { class Mesh; }
namespace mce { class MeshData; }
namespace mce::framebuilder { struct FrameLightingModelCapabilities; }
struct AirAndSimpleBlockBits;
struct BlockQueueEntry;
struct RenderChunkQuadInfo;
// clang-format on

class RenderChunkBuilder {
public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::ChunkViewSource>                               mLocalSource;
    ::std::unique_ptr<::BlockTessellator>                              mBlockTessellator;
    bool                                                               mAllDark;
    bool                                                               mSkyLit;
    bool                                                               mBlendCanRenderAsOpaque;
    float                                                              mAverageSkyLight;
    ::std::array<::std::vector<::RenderChunkQuadInfo>, 7>              mFaceMetadata;
    ::std::array<::RangeIndices, 22>                                   mRenderLayerRanges;
    ::ll::UntypedStorage<8, 64>                                        mBuilderMetricData;
    ::std::vector<::BlockQueueEntry>*                                  mQueues;
    ::std::vector<::BlockQueueEntry>*                                  mSimpleOpaqueBlockQueue;
    uint64                                                             mQueueIndexCounts[22];
    ::std::unique_ptr<::Tessellator>                                   mOwnedTessellator;
    ::std::shared_ptr<::ClientBlockPipeline::MaterialRepository>       mMaterialRepository;
    ::std::weak_ptr<::RuntimeLocalLightingConfig const>                mLocalLightingConfig;
    ::std::unique_ptr<::ClientBlockPipeline::BlockTessellatorPipeline> mPipelineTessellator;
    ::std::unique_ptr<::ClientBlockPipeline::Description>              mPipelineDescription;
    ::Tessellator&                                                     mTessellator;
    ::std::unique_ptr<::mce::Mesh>                                     mBuiltMesh;
    ::std::unique_ptr<::mce::MeshData>                                 mMeshData;
    ::ll::UntypedStorage<8, 352>                                       mPackedRenderChunkLayerGroupBuffers;
    bool                                                               mGUIRendering;
    bool                                                               mUseNewTessellationPipeline;
    bool                                                               mTextureShiftsEnabled;
    ::AABB                                                             mBuildBoundingBox;
    ::std::weak_ptr<::IRenderChunkGarbage>                             mRenderChunkGarbage;
    ::WeakRef<::RenderChunkCoordinator>                                mRenderChunkCoordinator;
    ::Bedrock::NonOwnerPointer<::RenderChunkVertexStreaming::RenderChunkVertexStreamPlanRegistry const>
        mRenderChunkVertexStreamPlanRegistry;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI) RenderChunkBuilder(::MinecraftGameplayGraphicsResources& minecraftGameplayGraphicsResources, ::ClientBlockPipeline::TessellatorContext& pipelineTessellatorContext, ::ChunkSource& mainSource, ::WeakRef<::RenderChunkCoordinator> coordinator, ::RenderChunkVertexStreaming::RenderChunkVertexStreamPlanRegistry const& renderChunkVertexStreamPlanRegistry);

#if defined(LL_PLAT_C)
    MCNAPI RenderChunkBuilder(
        ::std::shared_ptr<::ClientBlockPipeline::MaterialRepository> const& materialRepository,
        ::ChunkSource&                                                      mainSource,
        ::Tessellator&                                                      tessellator,
        ::WeakRef<::RenderChunkCoordinator>                                 coordinator
    );
#endif

    MCNAPI RenderChunkBuilder(
        ::std::shared_ptr<::ClientBlockPipeline::MaterialRepository> const& materialRepository,
        ::ChunkSource&                                                      mainSource,
        ::Tessellator&                                                      tessellator,
        ::std::weak_ptr<::IRenderChunkGarbage>                              garbage
    );

    LL_PLATVAL_SC(MCNAPI, MCAPI) ~RenderChunkBuilder();

#if defined(LL_PLAT_A)
    MCNAPI ::mce::MeshData acquireMeshData();
#endif

    MCNAPI ::RenderChunkVertexStreaming::PackedRenderChunkLayerGroupBuffers acquirePackedRenderChunkLayerGroupBuffers();

#if defined(LL_PLAT_A)
    MCNAPI void applyBuildBoundingBox(::AABB const& buildBoundingBox);
#endif

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    void build(
        ::RenderChunkGeometry&                                     renderChunkGeometry,
        bool                                                       transparentLeaves,
        ::BakedBlockLightType                                      lightingType,
        bool                                                       forExport,
        ::mce::framebuilder::FrameLightingModelCapabilities const& lightingModelCapabilities
    );

#if defined(LL_PLAT_A)
    MCNAPI void setGUIRendering(bool guiRendering);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    RenderChunkBuilder() = default;

    RenderChunkBuilder(::RenderChunkBuilder const&) = default;

#if defined(LL_PLAT_A)
    RenderChunkBuilder(
        ::std::shared_ptr<::ClientBlockPipeline::MaterialRepository> const& materialRepository,
        ::ChunkSource&                                                      mainSource,
        ::Tessellator&                                                      tessellator,
        ::WeakRef<::RenderChunkCoordinator>                                 coordinator
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RenderChunkBuilder& operator=(RenderChunkBuilder const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static void checkNeighborBlockIsAirOrSimpleBlock(
        ::Block const&           block,
        uint64                   blockBitsetIndex,
        ::AirAndSimpleBlockBits& airAndSimpleBlocks
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI static void checkNeighborBlockIsAirOrSimpleBlock(
        ::Block const&           block,
        uint64 const             blockBitsetIndex,
        ::AirAndSimpleBlockBits& airAndSimpleBlocks
    );
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI)
    void* $constructor(
        ::MinecraftGameplayGraphicsResources&                                    minecraftGameplayGraphicsResources,
        ::ClientBlockPipeline::TessellatorContext&                               pipelineTessellatorContext,
        ::ChunkSource&                                                           mainSource,
        ::WeakRef<::RenderChunkCoordinator>                                      coordinator,
        ::RenderChunkVertexStreaming::RenderChunkVertexStreamPlanRegistry const& renderChunkVertexStreamPlanRegistry
    );

#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(
        ::std::shared_ptr<::ClientBlockPipeline::MaterialRepository> const& materialRepository,
        ::ChunkSource&                                                      mainSource,
        ::Tessellator&                                                      tessellator,
        ::WeakRef<::RenderChunkCoordinator>                                 coordinator
    );
#endif

    MCNAPI void* $constructor(
        ::std::shared_ptr<::ClientBlockPipeline::MaterialRepository> const& materialRepository,
        ::ChunkSource&                                                      mainSource,
        ::Tessellator&                                                      tessellator,
        ::std::weak_ptr<::IRenderChunkGarbage>                              garbage
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI) void $destructor();
    // NOLINTEND
};
