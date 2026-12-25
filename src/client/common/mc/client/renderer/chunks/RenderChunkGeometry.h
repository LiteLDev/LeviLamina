#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/renderer/block/BakedBlockLightType.h"
#include "mc/common/SubClientId.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/ecs/EntityId.h"
#include "mc/deps/minecraft_renderer/game/RangeIndices.h"
#include "mc/util/Bounds.h"
#include "mc/world/level/BlockPos.h"
#include "mc/world/level/Tick.h"

// auto generated forward declare list
// clang-format off
class FaceSortingMetaDataBase;
class IRenderChunkGarbage;
class MinecraftGraphics;
class RenderChunkBuilder;
class RenderChunkSorter;
class TerrainTextures;
class TextureAtlas;
#if defined(LL_PLAT_C)
class Vec3;
#endif
namespace RenderChunkVertexStreaming { class RenderChunkVertexStreamPlanRegistry; }
namespace dragon { struct RenderMetadata; }
namespace mce { class Mesh; }
namespace mce { class TextureGroup; }
#if defined(LL_PLAT_A)
namespace mce { class TexturePtr; }
#endif
namespace mce { struct BufferResourceService; }
namespace mce { struct ServerTexture; }
namespace mce::framebuilder { struct FrameLightingModelCapabilities; }
struct BlockQueueEntry;
struct RenderChunkDirectIndexData;
struct RenderChunkDirectVertexData;
struct RenderChunkLayerGroupIndexData;
struct RenderChunkLayerGroupVertexData;
struct RenderChunkQuadInfo;
#if defined(LL_PLAT_A)
struct TerrainLayer;
#endif
// clang-format on

class RenderChunkGeometry {
public:
    // RenderChunkGeometry inner types define
    enum class Bit : uchar {
        CanRender                    = 0,
        Built                        = 1,
        RayTracingModeOnAtBuildStart = 2,
        RayTracingModeOnAtBuildEnd   = 3,
        HasSortedLayers              = 4,
        ImmediateChange              = 5,
        BlendCanRenderAsOpaque       = 6,
        Count                        = 7,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::Tick mLastChangeTick;
    ::Tick mFirstChangeTick;
    ::std::variant<
        ::std::monostate,
        ::std::shared_ptr<::mce::Mesh>,
        ::std::shared_ptr<::RenderChunkDirectVertexData>,
        ::std::shared_ptr<::RenderChunkLayerGroupVertexData>>
                                                                  mMeshData;
    ::std::bitset<7>                                              mFlags;
    float                                                         mReadyTime;
    int                                                           mBuildIterationCount;
    ::BlockPos                                                    mPosition;
    ::BlockPos                                                    mCenter;
    ::Bounds                                                      mDataBounds;
    ::EntityId                                                    mEntityId;
    ::std::array<::std::shared_ptr<::FaceSortingMetaDataBase>, 7> mFaceSortingMetaData;
    ::std::array<::RangeIndices, 22>                              mRenderLayerIndexRanges;
    ::std::array<::RangeIndices, 22>                              mWholeChunkSortSourceIndexRanges;
    float                                                         mAverageSkyLight;
    ::std::bitset<6>                                              mInterlockBitField;
    ::std::array<uchar, 6>                                        mInterlockNeighborVersionNumbers;
    uchar                                                         mBuildVersionNumber;
    ::std::vector<::BlockQueueEntry>                              mPointLightCandidates;
    ::std::weak_ptr<::IRenderChunkGarbage>                        mRenderChunkGarbage;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI RenderChunkGeometry(
        ::BlockPos                             p,
        bool                                   immediateChangeRequested,
        int                                    buildIterationCount,
        double                                 overrideReadyTime,
        uchar                                  versionNum,
        ::std::weak_ptr<::IRenderChunkGarbage> garbage,
        ::EntityId                             entityId
    );

    MCNAPI ~RenderChunkGeometry();
#endif

    MCNAPI void _convertFaceMetaDataToFaceSortingMetaData(
        ::std::array<::std::vector<::RenderChunkQuadInfo>, 7> const& faceMetadata,
        bool                                                         hasSortedLayers
    );

    MCNAPI void _resetFaceMetadata();

#if defined(LL_PLAT_A)
    MCNAPI bool canBlendRenderAsOpaque() const;

    MCNAPI bool didRayTracingModeChangeDuringBuild() const;
#endif

    MCNAPI uint64 endFaceSortOnly(
        ::mce::BufferResourceService& bufferResourceService,
        ::RenderChunkSorter&          sorter,
        ::std::variant<
            ::std::monostate,
            ::std::shared_ptr<::RenderChunkDirectIndexData>,
            ::std::shared_ptr<::RenderChunkLayerGroupIndexData>>& nextIndices,
        ::std::array<::RangeIndices, 22>&                         sortedIndexRange,
        ::dragon::RenderMetadata const&                           renderMetadata
    );

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    void endRebuild(
        ::RenderChunkBuilder&                                                    builder,
        ::mce::BufferResourceService&                                            bufferResourceService,
        ::RenderChunkVertexStreaming::RenderChunkVertexStreamPlanRegistry const& renderChunkVertexStreamPlanRegistry,
        bool                                                                     isBuilding,
        bool                                                                     alreadyHadGeometry,
        ::dragon::RenderMetadata const&                                          renderMetadata,
        bool                                                                     useSplitStream
    );

#if defined(LL_PLAT_A)
    MCNAPI ::mce::TexturePtr const& getDiffuseTexture(::TerrainLayer const& layer) const;

    MCNAPI ::std::variant<
        ::std::monostate,
        ::std::shared_ptr<::mce::Mesh>,
        ::std::shared_ptr<::RenderChunkDirectVertexData>,
        ::std::shared_ptr<::RenderChunkLayerGroupVertexData>> const&
    getMeshData() const;

    MCNAPI ::std::vector<::BlockQueueEntry> const& getPointLightCandidates() const;

    MCNAPI bool isEmpty() const;

    MCNAPI bool isMeshValid() const;

    MCNAPI bool isReady() const;

    MCNAPI void prefetchMeshPtr() const;
#endif

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    void rebuild(
        ::RenderChunkBuilder&                                      builder,
        bool                                                       transparentLeaves,
        ::BakedBlockLightType                                      lightingType,
        bool                                                       forExport,
        ::mce::framebuilder::FrameLightingModelCapabilities const& lightingModelCapabilities
    );

    LL_PLATVAL_SC(MCNAPI, MCAPI) void reset();

#if defined(LL_PLAT_C)
    MCNAPI void startRebuild(::RenderChunkBuilder& builder, ::Vec3 const& currentCameraPosition);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    RenderChunkGeometry(
        ::BlockPos                             p,
        bool                                   immediateChangeRequested,
        int                                    buildIterationCount,
        double                                 overrideReadyTime,
        uchar                                  versionNum,
        ::std::weak_ptr<::IRenderChunkGarbage> garbage,
        ::EntityId                             entityId
    );

    ~RenderChunkGeometry() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RenderChunkGeometry();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCAPI static ::std::vector<::mce::ServerTexture> createTerrainTextureList(::SubClientId player);
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::std::vector<::mce::ServerTexture> createTerrainTextureList(::SubClientId const player);

    MCNAPI static void deinitTextures();
#endif

    MCNAPI static void initTextures(
        ::Bedrock::NotNullNonOwnerPtr<::MinecraftGraphics> const&  minecraftGraphics,
        ::std::shared_ptr<::mce::TextureGroup>                     textureGroup,
        ::Bedrock::NotNullNonOwnerPtr<::TextureAtlas const> const& atlas
    );
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::unique_ptr<::TerrainTextures>& mTerrainTextures();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(
        ::BlockPos                             p,
        bool                                   immediateChangeRequested,
        int                                    buildIterationCount,
        double                                 overrideReadyTime,
        uchar                                  versionNum,
        ::std::weak_ptr<::IRenderChunkGarbage> garbage,
        ::EntityId                             entityId
    );
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
