#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/client/renderer/block/BakedBlockLightType.h"
#endif
#include "mc/deps/minecraft_renderer/framebuilder/dragon/RenderMetadata.h"
#include "mc/world/level/ActorBlockSyncMessage.h"
#include "mc/world/level/BlockActorBlockSyncMessage.h"
#include "mc/world/level/BlockPos.h"

// auto generated forward declare list
// clang-format off
class BlockSource;
class RenderChunkBuilder;
class RenderChunkGeometry;
class SubChunkPos;
class Vec3;
#if defined(LL_PLAT_A)
class VisibilityNode;
#endif
namespace RenderChunkVertexStreaming { class RenderChunkVertexStreamPlanRegistry; }
namespace mce { struct BufferResourceService; }
#if defined(LL_PLAT_A)
namespace mce::framebuilder { struct FrameLightingModelCapabilities; }
#endif
struct ActorUniqueID;
#if defined(LL_PLAT_A)
struct Bounds;
struct Tick;
#endif
#if defined(LL_PLAT_C)
template <typename T0> class buffer_span;
#endif
// clang-format on

class RenderChunkShared {
public:
    // RenderChunkShared inner types declare
    // clang-format off
    struct ActorBlockSyncMessageWithVersion;
    struct BlockActorBlockSyncMessageWithVersion;
    // clang-format on

    // RenderChunkShared inner types define
    enum class BuildState : int {
        Building            = 0,
        NotBuldingOrSorting = 1,
    };

#if defined(LL_PLAT_C)
    enum class DataState : int {
        WontLoad = 0,
        Loading  = 1,
        Loaded   = 2,
    };
#endif

    enum class VisibilityBuildState : int {
        Dirty            = 0,
        Building         = 1,
        BuildingButDirty = 2,
        Ready            = 3,
    };

    struct ActorBlockSyncMessageWithVersion {
    public:
        // member variables
        // NOLINTBEGIN
        ::ActorBlockSyncMessage mEntityBlockSyncMessage;
        uchar                   mRenderChunkGeometryVersion;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        ActorBlockSyncMessageWithVersion(::ActorBlockSyncMessage const&, uchar);

        ActorBlockSyncMessageWithVersion(::ActorUniqueID const&, ::ActorBlockSyncMessage::MessageId const&, uchar);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        ActorBlockSyncMessageWithVersion();
        // NOLINTEND
    };

    struct BlockActorBlockSyncMessageWithVersion {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 16> mBlockEntityBlockSyncMessage;
        uchar                       mRenderChunkGeometryVersion;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        BlockActorBlockSyncMessageWithVersion(::BlockPos const&, ::BlockActorBlockSyncMessage::MessageId const&, uchar);

        BlockActorBlockSyncMessageWithVersion(::BlockActorBlockSyncMessage const&, uchar);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        BlockActorBlockSyncMessageWithVersion();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    bool                                                                      mEmpty;
    bool                                                                      mSkyLit;
    bool                                                                      mAllDark;
    bool                                                                      mImmediateChangeRequested;
    ::std::atomic<::RenderChunkShared::BuildState>                            mBuildState;
    ::BlockPos                                                                mCenter;
    ::BlockPos                                                                mPosition;
    ::std::atomic<::RenderChunkShared::VisibilityBuildState>                  mVisibilityBuildState;
    ::std::shared_ptr<::RenderChunkGeometry>                                  mCurrentRenderChunkGeometry;
    ::ll::UntypedStorage<1, 6>                                                mVisibility;
    bool                                                                      mVisibilityMatrixChanged;
    uchar                                                                     mVisibleCameraSet;
    ::std::shared_ptr<::RenderChunkGeometry>                                  mBuildingRenderChunkGeometry;
    ::std::vector<::RenderChunkShared::ActorBlockSyncMessageWithVersion>      mEntityBlockMessageList;
    ::std::vector<::RenderChunkShared::BlockActorBlockSyncMessageWithVersion> mBlockEntityBlockMessageList;
    ::dragon::RenderMetadata                                                  mRenderMetadata;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI) explicit RenderChunkShared(::SubChunkPos const& rcp);

    LL_PLATVAL_SC(MCNAPI, MCAPI) ~RenderChunkShared();

#if defined(LL_PLAT_A)
    MCNAPI ::std::shared_ptr<::RenderChunkGeometry> acquireRenderChunkBuildingGeometry() const;

    MCNAPI ::std::shared_ptr<::RenderChunkGeometry> acquireRenderChunkGeometry() const;
#endif

#if defined(LL_PLAT_C)
    MCNAPI void addBlockEntityBlockSyncMessages(::buffer_span<::BlockActorBlockSyncMessage> syncMsgList);

    MCNAPI void addEntityBlockSyncMessages(::buffer_span<::ActorBlockSyncMessage> syncMsgList);
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool doesRenderChunkGeometryExist() const;
#endif

    MCNAPI void endRebuild(
        ::RenderChunkBuilder&                                                    builder,
        ::mce::BufferResourceService&                                            bufferResourceService,
        ::RenderChunkVertexStreaming::RenderChunkVertexStreamPlanRegistry const& renderChunkVertexStreamPlanRegistry,
        bool                                                                     useSplitStream
    );

    MCNAPI ::std::vector<::BlockActorBlockSyncMessage> getAndPruneBlockEntityBlockSyncMessages(uchar version);

    MCNAPI ::std::vector<::ActorBlockSyncMessage> getAndPruneEntityBlockSyncMessages(uchar version);

#if defined(LL_PLAT_A)
    MCNAPI ::BlockPos getCenter() const;

    MCNAPI ::Bounds getDataBounds() const;

    MCNAPI ::BlockPos const& getPosition() const;

    MCNAPI ::RenderChunkGeometry* getRenderChunkGeometry() const;

    MCNAPI ::VisibilityNode const& getVisibilityNode() const;

    MCNAPI uchar getVisibleCameras() const;

    MCNAPI bool hasImmediateChange() const;

    MCNAPI bool isBuildState(::RenderChunkShared::BuildState s) const;

    MCNAPI bool isDirty(::Tick now, uint minTicksSinceLastChange, uint minTicksSinceFirstChange) const;

    MCNAPI bool isEmptyVisibility() const;

    MCNAPI bool isSkyLit() const;

    MCNAPI void rebuild(
        ::RenderChunkBuilder&                                      builder,
        bool                                                       transparentLeaves,
        ::BakedBlockLightType                                      lightingType,
        bool                                                       forExport,
        ::mce::framebuilder::FrameLightingModelCapabilities const& lightingModelCapabilities
    );
#endif

    MCNAPI void rebuildVisbility(::BlockSource& region);

#if defined(LL_PLAT_A)
    MCNAPI void setDirty(::Tick now, bool immediateChange);
#endif

#if defined(LL_PLAT_C)
    MCNAPI void setVisibilityToEmptyAndSkyLit();
#endif

#if defined(LL_PLAT_A)
    MCNAPI void setVisibleCameras(::std::bitset<4> const& visibleCameras);
#endif

    LL_PLATVAL_SC(MCNAPI, MCAPI) void startRebuild(::RenderChunkBuilder& builder, ::Vec3 const& currentCameraPosition);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    RenderChunkShared(::RenderChunkShared const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RenderChunkShared& operator=(RenderChunkShared const&);
    RenderChunkShared();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI) void* $constructor(::SubChunkPos const& rcp);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI) void $destructor();
    // NOLINTEND
};
