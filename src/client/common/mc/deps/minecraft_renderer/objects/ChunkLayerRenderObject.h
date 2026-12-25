#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/minecraft_renderer/game/TerrainLayerLOD.h"

// auto generated forward declare list
// clang-format off
namespace mce { class MaterialPtr; }
// clang-format on

struct ChunkLayerRenderObject {
public:
    // member variables
    // NOLINTBEGIN
    uint64                    mChunkIdx;
    ::mce::MaterialPtr const* mMaterial;
    uint                      mIndicesStart;
    uint                      mIndicesCount;
    uint                      mUnsortedIndicesStart;
    uint                      mUnsortedIndicesCount;
    uint                      mVisibleCameraMask;
    bool                      mShouldFallBackToUnsorted;
    ::TerrainLayerLOD         mTerrainLayerLOD;
    uchar                     mStreamGroupIdx;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ChunkLayerRenderObject(
        ::mce::MaterialPtr const& material,
        uint64                    index,
        uint                      indicesStart,
        uint                      indicesCount,
        uint                      unsortedIndicesStart,
        uint                      unsortedIndicesCount,
        uint                      visibleCameraMask,
        bool                      unsortedIndices,
        ::TerrainLayerLOD         terrainLayerLOD,
        uchar                     streamGroupIdx
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    ChunkLayerRenderObject(
        ::mce::MaterialPtr const& material,
        uint64                    index,
        uint                      indicesStart,
        uint                      indicesCount,
        uint                      unsortedIndicesStart,
        uint                      unsortedIndicesCount,
        uint                      visibleCameraMask,
        bool                      unsortedIndices,
        ::TerrainLayerLOD         terrainLayerLOD,
        uchar                     streamGroupIdx
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ChunkLayerRenderObject();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::mce::MaterialPtr const& material,
        uint64                    index,
        uint                      indicesStart,
        uint                      indicesCount,
        uint                      unsortedIndicesStart,
        uint                      unsortedIndicesCount,
        uint                      visibleCameraMask,
        bool                      unsortedIndices,
        ::TerrainLayerLOD         terrainLayerLOD,
        uchar                     streamGroupIdx
    );
#endif
    // NOLINTEND
};
