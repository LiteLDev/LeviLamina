#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/minecraft_renderer/game/RangeIndices.h"
#include "mc/deps/minecraft_renderer/game/TerrainLayerLOD.h"

// auto generated forward declare list
// clang-format off
class FaceSortingMetaDataBase;
class RenderChunkSorterSharedInfo;
class SubChunkPos;
struct TerrainLayer;
template <typename T0> class buffer_span;
// clang-format on

class RenderChunkSorter {
public:
    // RenderChunkSorter inner types declare
    // clang-format off
    struct FaceInfo;
    // clang-format on

    // RenderChunkSorter inner types define
    struct FaceInfo {
    public:
        // member variables
        // NOLINTBEGIN
        float distance;
        uint  index   : 31;
        uint  reverse : 1;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        FaceInfo(float, uint, bool);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        FaceInfo();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<uchar>                             mRawIndexBytes;
    ::std::array<::RangeIndices, 22>                 mSortedLayers;
    ::std::array<::RangeIndices, 22>                 mLayers;
    ::std::vector<::RenderChunkSorter::FaceInfo>     mFaceInfo;
    uint                                             mIndexSize;
    ::glm::ivec3                                     mCameraDelta;
    ::std::shared_ptr<::RenderChunkSorterSharedInfo> mSharedInfo;
    bool                                             mForceDisableCulling;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~RenderChunkSorter();

    virtual void sortAndCullFaces(
        ::SubChunkPos const&                                        renderChunkPos,
        ::buffer_span<::std::shared_ptr<::FaceSortingMetaDataBase>> faceSortingData
    );
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI)
    explicit RenderChunkSorter(::std::shared_ptr<::RenderChunkSorterSharedInfo> sharedInfo);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    RenderChunkSorter(::RenderChunkSorter const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RenderChunkSorter& operator=(RenderChunkSorter const&);
    RenderChunkSorter();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCAPI static ::RangeIndices getRangeIndices(
        ::buffer_span<::RangeIndices> renderLayerRange,
        ::TerrainLayer const&         terrainLayer,
        ::TerrainLayerLOD             terrainLayerLOD,
        bool                          mergeBlendInOpaqueLayer
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::RangeIndices getRangeIndices(
        ::buffer_span<::RangeIndices> renderLayerRange,
        ::TerrainLayer const&         terrainLayer,
        ::TerrainLayerLOD const       terrainLayerLOD,
        bool                          mergeBlendInOpaqueLayer
    );
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI) void* $constructor(::std::shared_ptr<::RenderChunkSorterSharedInfo> sharedInfo);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $sortAndCullFaces(
        ::SubChunkPos const&                                        renderChunkPos,
        ::buffer_span<::std::shared_ptr<::FaceSortingMetaDataBase>> faceSortingData
    );
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
