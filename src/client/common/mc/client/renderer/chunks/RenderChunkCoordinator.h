#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/game_refs/OwnerPtr.h"
#include "mc/world/level/BlockChangedEventTarget.h"
#include "mc/world/level/LevelListener.h"
#include "mc/world/level/SubChunkPos.h"
#include "mc/world/level/dimension/DimensionType.h"

// auto generated forward declare list
// clang-format off
class Actor;
class Block;
class BlockPos;
class BlockSource;
class ChunkSource;
class IRenderChunkGarbage;
class Level;
class LevelChunk;
class LevelRenderer;
class LevelRendererCamera;
class RenderChunkCoordinatorProxy;
class RenderChunkPerformanceData;
class RenderChunkShared;
struct ActorBlockSyncMessage;
struct BlockActorBlockSyncMessage;
// clang-format on

class RenderChunkCoordinator : public ::LevelListener {
public:
    // RenderChunkCoordinator inner types declare
    // clang-format off
    struct DirtyChunkData;
    // clang-format on

    // RenderChunkCoordinator inner types define
    using RenderChunkMapType = ::std::unordered_map<::SubChunkPos, ::std::weak_ptr<::RenderChunkShared>>;

    struct DirtyChunkData {};

public:
    // member variables
    // NOLINTBEGIN
    float mSweepAndPruneRatio;
#if defined(LL_PLAT_C)
    ::std::_List_const_iterator<::std::_List_val<
        ::std::_List_simple_types<::std::pair<::SubChunkPos const, ::std::weak_ptr<::RenderChunkShared>>>>>
        mSweepAndPruneIterator;
#endif
#if defined(LL_PLAT_A)
    ::std::__hash_map_const_iterator<::std::__hash_const_iterator<
        ::std::__hash_node<::std::__hash_value_type<::SubChunkPos, ::std::weak_ptr<::RenderChunkShared>>, void*>*>>
        mSweepAndPruneIterator;
#endif
    ::std::unordered_map<::SubChunkPos, ::std::weak_ptr<::RenderChunkShared>>     mRenderChunkSharedMap;
    ::Level&                                                                      mLevel;
    ::LevelRenderer&                                                              mLevelRenderer;
    ::std::vector<::LevelRendererCamera*>                                         mLevelRendererCameraListenerList;
    ::DimensionType                                                               mDimensionId;
    ::std::unordered_map<::SubChunkPos, ::RenderChunkCoordinator::DirtyChunkData> mVisibilityDirtyRenderChunkMap;
    ::std::unordered_map<::SubChunkPos, ::std::vector<::ActorBlockSyncMessage>>
        mRenderChunkChangedEntityNotificationMap;
    ::std::unordered_map<::SubChunkPos, ::std::vector<::BlockActorBlockSyncMessage>>
                                                     mRenderChunkChangedBlockEntityNotificationMap;
    ::std::unique_ptr<::RenderChunkCoordinatorProxy> mProxy;
    ::OwnerPtr<::RenderChunkPerformanceData>         mRenderChunkPerformanceRegistry;
    ::std::shared_ptr<::IRenderChunkGarbage>         mGarbage;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~RenderChunkCoordinator() /*override*/;

    virtual void onChunkLoaded(::ChunkSource&, ::LevelChunk& lc) /*override*/;

    virtual void onSubChunkLoaded(
        ::ChunkSource&,
        ::LevelChunk& lc,
        short         absoluteSubChunkIndex,
        bool          subChunkVisibilityChanged
    ) /*override*/;

    virtual void onBrightnessChanged(::BlockSource& source, ::BlockPos const& pos) /*override*/;

    virtual void onAreaChanged(::BlockSource& source, ::BlockPos const& min, ::BlockPos const& max) /*override*/;

    virtual void onBlockChanged(
        ::BlockSource&                 source,
        ::BlockPos const&              pos,
        uint                           layer,
        ::Block const&                 block,
        ::Block const&                 oldBlock,
        int                            updateFlags,
        ::ActorBlockSyncMessage const* syncMsg,
        ::BlockChangedEventTarget      eventTarget,
        ::Actor*                       blockChangeSource
    ) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI RenderChunkCoordinator(::Level& level, ::LevelRenderer& levelRenderer, ::DimensionType dimensionID);

    MCNAPI void _handleVisibilityUpdates();

    MCNAPI void _launchVisibilityRebuild(::std::shared_ptr<::RenderChunkShared>& renderChunkShared);

    LL_PLATVAL_SC(MCNAPI, MCAPI) void _setAllDirty(bool immediate, bool changesVisibility);

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    void _setDirty(
        ::BlockPos const& min,
        ::BlockPos const& max,
        bool              immediate,
        bool              changesVisibility,
        bool              canInterlock
    );

#if defined(LL_PLAT_A)
    MCNAPI void addLevelRendererCameraListener(::LevelRendererCamera* levelRendererCamera);
#endif

    MCNAPI ::std::shared_ptr<::RenderChunkShared> getOrCreateChunkAtPos(::SubChunkPos const& pos);

#if defined(LL_PLAT_A)
    MCNAPI ::RenderChunkCoordinatorProxy* getProxy();
#endif

    MCNAPI uint64 getRenderChunkGeometryFaceMetadataMemoryUsed() const;

#if defined(LL_PLAT_A)
    MCNAPI void preRenderTick();

    MCNAPI void rebuildAllRenderChunkGeometry();
#endif

    MCNAPI void relightAllRenderChunkGeometry();

#if defined(LL_PLAT_A)
    MCNAPI void removeLevelRendererCameraListener(::LevelRendererCamera* levelRendererCamera);
#endif

    LL_PLATVAL_SC(MCNAPI, MCAPI) void tick();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RenderChunkCoordinator& operator=(RenderChunkCoordinator const&);
    RenderChunkCoordinator();
    RenderChunkCoordinator(RenderChunkCoordinator const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Level& level, ::LevelRenderer& levelRenderer, ::DimensionType dimensionID);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $onChunkLoaded(::ChunkSource&, ::LevelChunk& lc);

    MCNAPI void
    $onSubChunkLoaded(::ChunkSource&, ::LevelChunk& lc, short absoluteSubChunkIndex, bool subChunkVisibilityChanged);

    MCNAPI void $onBrightnessChanged(::BlockSource& source, ::BlockPos const& pos);

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    void $onAreaChanged(::BlockSource& source, ::BlockPos const& min, ::BlockPos const& max);

    MCNAPI void $onBlockChanged(
        ::BlockSource&                 source,
        ::BlockPos const&              pos,
        uint                           layer,
        ::Block const&                 block,
        ::Block const&                 oldBlock,
        int                            updateFlags,
        ::ActorBlockSyncMessage const* syncMsg,
        ::BlockChangedEventTarget      eventTarget,
        ::Actor*                       blockChangeSource
    );
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
