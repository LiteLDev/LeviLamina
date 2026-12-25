#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/minecraft_renderer/game/TerrainLayerLOD.h"

// auto generated forward declare list
// clang-format off
class RenderChunkGeometry;
class RenderChunkShared;
class RenderChunkSorter;
class Vec3;
namespace mce { class MaterialPtr; }
namespace mce { struct BufferResourceService; }
struct ChunkLayerRenderObject;
struct RangeIndices;
struct RenderChunkDirectIndexData;
struct RenderChunkLayerGroupIndexData;
struct TerrainLayer;
template <typename T0> class MPMCQueue;
// clang-format on

class RenderChunkInstanced {
public:
    // RenderChunkInstanced inner types define
    enum class SortState : uchar {
        Sorting = 0,
        Idle    = 1,
    };

public:
    // member variables
    // NOLINTBEGIN
    float                                            mDistanceFromCamera2;
    float                                            mChunkBuildPriority;
    bool                                             mCanRender                      : 1;
    bool                                             mCameraMovedEnough              : 1;
    bool                                             mFallbackToUnsorted             : 1;
    bool                                             mNewSortData                    : 1;
    bool                                             mCurrentGeometryHasSortedLayers : 1;
    bool                                             mEmpty                          : 1;
    ::std::atomic<::RenderChunkInstanced::SortState> mSortState;
    uchar                                            mLastSortRenderChunkGeometryVersion;
    float                                            mAverageBrightness;
    ::std::shared_ptr<::RenderChunkShared>           mRenderChunkShared;
    ::std::shared_ptr<::RenderChunkGeometry>         mCurrentRenderChunkGeometry;
    ::std::variant<
        ::std::monostate,
        ::std::shared_ptr<::RenderChunkDirectIndexData>,
        ::std::shared_ptr<::RenderChunkLayerGroupIndexData>>
                                                        mCurrentIndices;
    ::std::unique_ptr<::std::array<::RangeIndices, 22>> mCurrentIndexRanges;
    uint64                                              mIndexBufferSizeEstimate;
    ::std::shared_ptr<::RenderChunkGeometry>            mSortingRenderChunkGeometry;
    ::std::shared_ptr<::RenderChunkGeometry>            mNextRenderChunkGeometry;
    ::std::variant<
        ::std::monostate,
        ::std::shared_ptr<::RenderChunkDirectIndexData>,
        ::std::shared_ptr<::RenderChunkLayerGroupIndexData>>
                                                        mNextIndices;
    ::std::unique_ptr<::std::array<::RangeIndices, 22>> mNextIndexRanges;
    ::glm::ivec3                                        mLastSortCameraDelta;
    ::glm::ivec3                                        mCurrentIndexBufferCameraDelta;
    ::std::chrono::steady_clock::time_point             mGuaranteedPromoteTime;
    ::std::weak_ptr<::mce::BufferResourceService>       mBufferResourceService;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI) RenderChunkInstanced();

    LL_PLATVAL_SC(MCNAPI, MCAPI) ~RenderChunkInstanced();

    LL_PLATVAL_SC(MCNAPI, MCAPI) void _startSortCommon(::RenderChunkSorter& sorter);

#if defined(LL_PLAT_A)
    MCNAPI ::std::shared_ptr<::RenderChunkShared> acquireRenderChunkShared();

    MCNAPI bool canRender() const;
#endif

    MCNAPI void clearMeshData();

#if defined(LL_PLAT_C)
    MCNAPI ::ChunkLayerRenderObject createLayerRenderObject(
        ::TerrainLayer const&     layer,
        ::TerrainLayerLOD         layerLOD,
        ::mce::MaterialPtr const& material,
        uint64                    chunkIndex,
        uint                      visibleCameraMask,
        ::RangeIndices            indices
    ) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::ChunkLayerRenderObject createLayerRenderObject(
        ::TerrainLayer const&     layer,
        ::TerrainLayerLOD const   layerLOD,
        ::mce::MaterialPtr const& material,
        uint64                    chunkIndex,
        uint                      visibleCameraMask,
        ::RangeIndices            indices
    ) const;

    MCNAPI bool currentGeometryHasSortedLayers() const;

    MCNAPI bool doesCurrentRenderChunkGeometryExist() const;
#endif

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    void endSort(::RenderChunkSorter& sorter, ::mce::BufferResourceService& bufferResourceService);

#if defined(LL_PLAT_A)
    MCNAPI float getAverageBrightness() const;

    MCNAPI float getDistanceFromPlayerCamera2() const;

    MCNAPI ::std::chrono::steady_clock::time_point getGuaranteedPromoteTime() const;

    MCNAPI uchar getLastSortedRenderChunkGeometryVersion() const;

    MCNAPI ::RenderChunkGeometry* getNextRenderChunkGeometry() const;

    MCNAPI ::RangeIndices getRangeIndices(::TerrainLayer const& layer, ::TerrainLayerLOD const layerLOD) const;

    MCNAPI ::RenderChunkGeometry* getRenderChunkGeometry() const;

    MCNAPI ::std::variant<
        ::std::monostate,
        ::std::shared_ptr<::RenderChunkDirectIndexData>,
        ::std::shared_ptr<::RenderChunkLayerGroupIndexData>> const&
    getRenderChunkIndices() const;

    MCNAPI uint64 getRenderChunkIndicesEstimatedSize() const;

    MCNAPI ::RenderChunkShared* getRenderChunkShared();

    MCNAPI ::RenderChunkShared const* getRenderChunkShared() const;

    MCNAPI ::std::array<::RangeIndices, 22> const& getSortedIndexRanges() const;

    MCNAPI bool hasNewChunkGeometry() const;

    MCNAPI bool isEmptyVisibility() const;

    MCNAPI bool isNewSortData() const;

    MCNAPI bool isSortState(::RenderChunkInstanced::SortState state);
#endif

    MCNAPI void onOrthographicCameraMoved(::Vec3 const& currentCameraForward);

    MCNAPI void onPerspectiveCameraMoved(::Vec3 const& currentCameraPos, bool forceAccurateSort);

#if defined(LL_PLAT_A)
    MCNAPI void prefetchIndexBufferPtr() const;
#endif

    LL_PLATVAL_SC(MCNAPI, MCAPI) void promoteSortedGeometry();

    MCNAPI void setRenderChunkShared(::std::shared_ptr<::RenderChunkShared> renderChunkShared);

#if defined(LL_PLAT_A)
    MCNAPI bool shouldSort() const;

    MCNAPI void sortAndCullFaces(::RenderChunkSorter& sorter);

    MCNAPI void startSortOrthographic(::RenderChunkSorter& sorter, ::Vec3 const& currentCameraForward);

    MCNAPI void startSortPerspective(::RenderChunkSorter& sorter, ::Vec3 const& currentCameraPosition);

    MCNAPI void updateDistanceFromPlayerCamera(::Vec3 const& from);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void _resetIndices(
        ::std::variant<
            ::std::monostate,
            ::std::shared_ptr<::RenderChunkDirectIndexData>,
            ::std::shared_ptr<::RenderChunkLayerGroupIndexData>>& indices
    );

    MCNAPI static void garbageCollectIndexBuffers();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::MPMCQueue<::std::variant<
        ::std::monostate,
        ::std::shared_ptr<::RenderChunkDirectIndexData>,
        ::std::shared_ptr<::RenderChunkLayerGroupIndexData>>>&
    mIndexBufferGarbageList();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI) void* $constructor();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI) void $destructor();
    // NOLINTEND
};
