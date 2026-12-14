#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace mce { class Mesh; }
namespace mce { struct ServerTexture; }
struct ChunkLayerRenderObject;
struct ChunkRenderData;
struct RenderChunkDirectIndexData;
struct RenderChunkDirectVertexData;
struct RenderChunkLayerGroupIndexData;
struct RenderChunkLayerGroupVertexData;
// clang-format on

struct ChunkRenderObjectCollection {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::mce::ServerTexture>     mTextures;
    ::std::vector<::ChunkRenderData>        mChunkQueue;
    ::std::vector<::ChunkLayerRenderObject> mTerrainLayerChunkQueue[3][17];
    uint                                    mMaximumChunkVertexCount;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ChunkRenderObjectCollection(::ChunkRenderObjectCollection&& other);

#if defined(LL_PLAT_C)
    MCNAPI ChunkRenderObjectCollection(
        uint64                                            lastQueueSize,
        ::std::type_identity_t<uint64 const (*const)[17]> lastLayerQueueSizes
    );
#endif

    MCNAPI uint64 addToChunkQueue(
        ::std::variant<
            ::std::monostate,
            ::std::shared_ptr<::RenderChunkDirectIndexData>,
            ::std::shared_ptr<::RenderChunkLayerGroupIndexData>> const& chunkIndices,
        ::std::variant<
            ::std::monostate,
            ::std::shared_ptr<::mce::Mesh>,
            ::std::shared_ptr<::RenderChunkDirectVertexData>,
            ::std::shared_ptr<::RenderChunkLayerGroupVertexData>> const& chunkMesh,
        ::glm::ivec3 const&                                              chunkPos,
        double                                                           timeDiff
    );

#if defined(LL_PLAT_A)
    MCNAPI void
    addToTerrainLayerChunkQueue(int cloudSide, uint64 layerId, ::ChunkLayerRenderObject&& chunkLayerRenderObject);

    MCNAPI void resetTerrainTextureList(::std::vector<::mce::ServerTexture>&& terrainTextures);

    MCNAPI ChunkRenderObjectCollection(uint64 const lastQueueSize, uint64 const (*lastLayerQueueSizes)[17]);

    MCNAPI ~ChunkRenderObjectCollection();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ChunkRenderObjectCollection& operator=(ChunkRenderObjectCollection const&);
    ChunkRenderObjectCollection();
    ChunkRenderObjectCollection(ChunkRenderObjectCollection const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::ChunkRenderObjectCollection&& other);

#if defined(LL_PLAT_C)
    MCNAPI void*
    $constructor(uint64 lastQueueSize, ::std::type_identity_t<uint64 const (*const)[17]> lastLayerQueueSizes);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(uint64 const lastQueueSize, uint64 const (*lastLayerQueueSizes)[17]);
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
