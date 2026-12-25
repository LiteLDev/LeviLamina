#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/model/models/SortedMeshDrawList.h"
#include "mc/client/particlesystem/particle/ParticleRenderData.h"
#include "mc/client/renderer/HistoricalFrameTimes.h"
#include "mc/client/renderer/game/LevelRendererCameraType.h"
#include "mc/client/renderer/game/LevelRendererLockbox.h"
#include "mc/client/renderer/game/TerrainMaterialVariationManager.h"
#include "mc/client/world/level/fog/FogDistanceSetting.h"
#include "mc/client/world/level/fog/ResolvedFogVolumetricCoefficientSetting.h"
#include "mc/client/world/level/fog/ResolvedFogVolumetricDensitySetting.h"
#include "mc/client/world/level/fog/ResolvedFogVolumetricHenyeyGreensteinGSetting.h"
#include "mc/deps/core/math/Vec3.h"
#include "mc/deps/core/threading/Async.h"
#include "mc/deps/core/threading/SharedLockbox.h"
#include "mc/deps/core_graphics/ImageBuffer.h"
#include "mc/deps/game_refs/OwnerPtr.h"
#include "mc/deps/minecraft_renderer/game/FrustumCullerType.h"
#include "mc/deps/minecraft_renderer/game/LevelCullerType.h"
#include "mc/deps/minecraft_renderer/game/ShadowContext.h"
#include "mc/deps/minecraft_renderer/game/TerrainLayerLOD.h"
#include "mc/deps/minecraft_renderer/renderer/MaterialPtr.h"
#include "mc/deps/minecraft_renderer/resources/ClientTexture.h"
#include "mc/deps/renderer/Camera.h"
#include "mc/platform/brstd/flat_map.h"
#include "mc/util/GridArea.h"
#include "mc/world/actor/ActorType.h"
#include "mc/world/level/BlockPos.h"
#include "mc/world/level/ChunkPos.h"
#include "mc/world/level/FogDefinition.h"
#include "mc/world/level/SubChunkPos.h"

// auto generated forward declare list
// clang-format off
class AABB;
class Actor;
class BaseActorRenderContext;
class BiomeBlendingMapRenderer;
#if defined(LL_PLAT_C)
class BlockActor;
#endif
class BlockSource;
class CameraAimAssistRenderer;
class ClientFrameUpdateContext;
class Dimension;
#if defined(LL_PLAT_A)
class DimensionHeightRange;
#endif
class Font;
class IClientInstance;
class IConstBlockSource;
class IVanillaRenderBlockActorComponent;
class Level;
class LevelBuilder;
class LevelCullerBase;
class LevelRenderer;
class LevelRendererCameraProxy;
class LocalPlayer;
class Player;
class RenderChunkInstanced;
class RenderChunkShared;
class ResourcePackManager;
class ScreenContext;
class WeatherRenderer;
#if defined(LL_PLAT_A)
namespace mce { class Color; }
#endif
namespace mce { class TextureGroup; }
namespace mce { class TexturePtr; }
struct BaseSceneDirectionalLightRenderData;
struct Bounds;
struct ChunkRenderObjectCollection;
struct CrackRenderObjectCollection;
#if defined(LL_PLAT_A)
struct DimensionType;
#endif
struct FrustumEdges;
struct LevelRenderPreRenderUpdateParameters;
struct NameTagRenderObjectCollection;
struct OccluderFace;
struct TerrainLayer;
struct ViewRenderObject;
template <typename T0> class optional_ref;
// clang-format on

class LevelRendererCamera {
public:
    // LevelRendererCamera inner types declare
    // clang-format off
    struct FogBrightnessPair;
    struct FogBrightnessParams;
    struct LevelRendererDebugInformation;
    struct LimitedActorRenderParams;
    struct PlayerStateParams;
    struct RainState;
    struct RenderChunkPosBounds;
    // clang-format on

    // LevelRendererCamera inner types define
    using ActorList = ::std::vector<::Actor*>;

    using ActorRenderQueue = ::brstd::flat_map<
        ::gsl::not_null<::Actor*>,
        ::ShadowContext,
        ::std::less<::gsl::not_null<::Actor*>>,
        ::std::vector<::gsl::not_null<::Actor*>>,
        ::std::vector<::ShadowContext>>;

#if defined(LL_PLAT_C)
    using BlockActorList = ::std::vector<::gsl::not_null<::BlockActor*>>;
#endif

    using LevelRendererArea = ::GridArea<::std::shared_ptr<::RenderChunkInstanced>, ::LevelRendererLockbox>;

    using ThreadSafeLevelRendererArea =
        ::GridArea<::std::shared_ptr<::RenderChunkInstanced>, ::Bedrock::Threading::SharedLockbox>;

    struct FogBrightnessPair {
    public:
        // member variables
        // NOLINTBEGIN
        float mCurrentValue;
        float mOriginalValue;
        // NOLINTEND
    };

    struct FogBrightnessParams {
    public:
        // member variables
        // NOLINTBEGIN
        bool                                     mIsInEnd;
        bool                                     mCameraUnderLiquid;
        ::LevelRendererCamera::FogBrightnessPair mFogBrightnessPair;
        ::BlockPos                               mCameraPos;
        ::IConstBlockSource*                     mBlockSource;
        // NOLINTEND
    };

    struct LevelRendererDebugInformation {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::vector<::FrustumEdges> lastFrusumEdges;
        ::std::vector<::mce::Camera>  lastCascadeCameras;
        ::mce::Camera                 lastDebugCamera;
        ::glm::vec3                   mReferenceForwardVector;
        ::std::vector<::FrustumEdges> frusumEdges;
        ::std::vector<::mce::Camera>  cascadeCameras;
        int                           renderDebugCamera;
        // NOLINTEND
    };

    struct LimitedActorRenderParams {
    public:
        // member variables
        // NOLINTBEGIN
        ::ActorType const mActorType;
        int const         mMaxCount;
        int               mCurrentCount;
        // NOLINTEND
    };

    struct PlayerStateParams {
    public:
        // member variables
        // NOLINTBEGIN
        ::LocalPlayer* mLocalPlayer;
        ::Actor const* mLocalPlayerVehicle;
        bool           mPlayerHasPassengers;
        bool           mShouldRenderPlayerModel;
        bool           mIsSpectator;
        // NOLINTEND
    };

    struct RainState {
    public:
        // member variables
        // NOLINTBEGIN
        float                 mRainPosX;
        float                 mRainPosY;
        float                 mRainPosZ;
        int                   mRainPosSamples;
        int                   mRainCount;
        ::std::vector<::Vec3> mSmokeParticles;
        ::std::vector<::Vec3> mRainSplashParticles;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~RainState();
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

    struct RenderChunkPosBounds {
    public:
        // member variables
        // NOLINTBEGIN
        ::SubChunkPos min;
        ::SubChunkPos max;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        RenderChunkPosBounds() = default;

        RenderChunkPosBounds(::SubChunkPos const&, ::SubChunkPos const&);

        explicit RenderChunkPosBounds(::Bounds const&);
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    uint64                        mChunkQueueSize;
    uint64                        mTerrainChunkQueueSize[3][17];
    ::std::vector<::OccluderFace> mChunkOccluders;
    ::ll::UntypedStorage<8, 24>   mActorRenderCandidates;
    ::brstd::flat_map<
        ::gsl::not_null<::Actor*>,
        ::ShadowContext,
        ::std::less<::gsl::not_null<::Actor*>>,
        ::std::vector<::gsl::not_null<::Actor*>>,
        ::std::vector<::ShadowContext>>
                                                                         mActorRenderQueue;
    ::SortedMeshDrawList                                                 mSortedMeshDrawList;
    ::std::vector<::gsl::not_null<::IVanillaRenderBlockActorComponent*>> mRenderComponentRenderQueue;
    ::std::vector<::gsl::not_null<::IVanillaRenderBlockActorComponent*>> mRenderComponentRenderAlphaQueue;
    ::std::vector<::gsl::not_null<::IVanillaRenderBlockActorComponent*>> mRenderComponentShadowQueue;
    ::mce::MaterialPtr                                                   shadowVolumeBack;
    ::mce::MaterialPtr                                                   shadowVolumeFront;
    ::mce::MaterialPtr                                                   shadowOverlayMat;
    ::mce::MaterialPtr                                                   starsMaterial;
    ::mce::MaterialPtr                                                   skyPlaneMaterial;
    ::mce::MaterialPtr                                                   sunMoonMaterial;
    ::mce::MaterialPtr                                                   endSkyMaterial;
    ::mce::MaterialPtr                                                   cloudMaterial;
    ::mce::MaterialPtr                                                   wireframeMaterial;
    ::mce::MaterialPtr                                                   mCubemapMaterial;
    ::std::vector<::mce::TexturePtr>                                     mCubemapTextures;
    ::mce::ClientTexture                                                 mCubemapTexture;
    uint64 const                                                         mAmbientSamplesDefaultSize;
    ::std::optional<::cg::ImageBuffer>                                   mSkyAmbientSamplesBuffer;
    ::TerrainMaterialVariationManager                                    mTerrainMaterialVariationManager;
    float                                                                mDeltaTime;
    float                                                                mLastTime;
    float                                                                mWaterLevel;
    ::glm::vec2                                                          mFogControl;
    float                                                                mBaseFogEnd;
    float                                                                mBaseFogStart;
    ::glm::vec2                                                          mCameraLightIntensity;
    ::LevelRendererCamera::FogBrightnessPair                             mFogBrightnessPair;
    ::FogDistanceSetting                                                 mCurrentDistanceFog;
    ::FogDistanceSetting                                                 mLastTargetDistanceFog;
    ::ResolvedFogVolumetricDensitySetting                                mCurrentFogDensity;
    ::ResolvedFogVolumetricCoefficientSetting                            mAirFogCoefficient;
    ::ResolvedFogVolumetricCoefficientSetting                            mWaterFogCoefficient;
    ::ResolvedFogVolumetricCoefficientSetting                            mCloudFogCoefficient;
    ::ResolvedFogVolumetricHenyeyGreensteinGSetting                      mAirHenyeyGreensteinG;
    ::ResolvedFogVolumetricHenyeyGreensteinGSetting                      mWaterHenyeyGreensteinG;
    bool                                                                 mFogWasUnderwaterLastCheck;
    bool                                                                 mFogWasUnderLavaLastCheck;
    bool                                                                 mFogWasUnderPowderSnowLastCheck;
    bool                                                                 mBlendFogThisFrame;
    float                                                                mMobEffectFogLevel;
    ::ParticleRenderData                                                 mParticleRenderData;
    float                                                                mTransitionFogTime;
    bool                                                                 mInTransitionFog;
    float const                                                          mRenderDistanceCloudFadeOutMultiplier;
    float                                                                mFakeHDR;
    float                                                                mAverageBrightness;
    uint                                                                 mFrameID;
    int                                                                  mViewAreaDistance;
    float                                                                mFarChunksDistance;
    float                                                                mRenderDistance;
    float                                                                mCullEndDistance;
    int const                                                            mMaxInflightChunks;
    ::std::shared_ptr<::GridArea<::std::shared_ptr<::RenderChunkInstanced>, ::LevelRendererLockbox>> mViewArea;
    ::BlockPos                                                                                       mLastFaceSortPos;
    ::Vec3                                                                                           mLastFaceSortDir;
    ::Vec3                                                                                           mLastDirtySortPos;
    ::BlockPos                                                           mLastNearbyFaceSortPos;
    ::LevelRendererCamera::RenderChunkPosBounds                          mLastFaceSortBounds;
    ::Vec3                                                               mLastChunkResortPos;
    ::Vec3                                                               mCameraPos;
    ::Vec3                                                               mCameraTargetPos;
    ::ll::UntypedStorage<4, 204>                                         mFrustumCuller;
    ::FrustumCullerType                                                  mFrustumCullerType;
    ::mce::Camera                                                        mWorldSpaceCamera;
    ::std::vector<::Actor*>                                              mWaterHoleActorQueue;
    ::std::unique_ptr<::WeatherRenderer>                                 mWeatherRenderer;
    ::std::unique_ptr<::BiomeBlendingMapRenderer>                        mBiomeBlendingMapRenderer;
    ::std::unique_ptr<::ChunkRenderObjectCollection>                     mChunkRenderObjects;
    bool                                                                 mCameraUnderWater;
    bool                                                                 mCameraUnderLiquid;
    bool                                                                 mCameraUnderPowderSnow;
    bool                                                                 mCameraUnderLava;
    bool                                                                 mCameraInRain;
    bool                                                                 mShowSky;
    bool                                                                 mIsCameraInCaptureMode;
    ::Level&                                                             mLevel;
    ::OwnerPtr<::BlockSource>                                            mViewRegion;
    ::Dimension*                                                         mDimension;
    short                                                                mCloudHeight;
    ::LevelRenderer&                                                     mLevelRenderer;
    ::std::shared_ptr<::LevelCullerBase>                                 mLevelCuller;
    ::LevelCullerType                                                    mLastCullerType;
    bool                                                                 mForceCulling;
    bool                                                                 mRecullWhenNotBusy;
    int                                                                  mViewAreaSide;
    short                                                                mViewAreaHeight;
    bool                                                                 mViewAreaChanged;
    float                                                                mLastFogEnd;
    float                                                                mLastSunAngle;
    ::Vec3                                                               mLastCameraPos;
    ::Vec3                                                               mLastCameraDir;
    ::std::optional<::glm::vec3>                                         mPrevCloudCenterPos;
    ::ResourcePackManager&                                               mResourcePackManager;
    ::std::shared_ptr<::mce::TextureGroup>                               mTextureGroup;
    ::std::vector<::gsl::not_null<::IVanillaRenderBlockActorComponent*>> mTempBlockActorList;
    ::std::unordered_set<::ChunkPos>                                     mPendingPermanentlyRenderedBlockActorRequests;
    ::std::map<::ChunkPos, ::std::unordered_set<::BlockPos>>             mPermanentlyRenderedBlockActors;
    ::std::unique_ptr<::LevelRendererCameraProxy>                        mProxy;
    double                                                               mLastFrameTimeStart;
    ::HistoricalFrameTimes                                               mHistoricalFrameTimes;
    ::Bedrock::Threading::Async<void>                                    mChunkFaceSortTaskHandle;
    ::std::unique_ptr<::CameraAimAssistRenderer>                         mCameraAimAssistRenderer;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~LevelRendererCamera();

    virtual ::LevelRendererCameraType getCameraType() const;

    virtual void addCameraListenerToRenderChunkCoordinator();

    virtual void onAppSuspended();

    virtual void onAppResumed();

    virtual void onDeviceLost();

    virtual void onLowMemory();

    virtual void frameUpdate(::ClientFrameUpdateContext& clientFrameUpdateContext);

    virtual void tickLevelRendererCamera();

    virtual void tickRain();

    virtual void updateViewArea(::LevelRenderPreRenderUpdateParameters const& levelRenderPreRenderUpdateParameters);

    virtual void callRenderNameTags(::ScreenContext& screenContext, ::ViewRenderObject const& renderObj, ::Font& font);

    virtual ::NameTagRenderObjectCollection extractNameTags(::ScreenContext& screenContext) const;

    virtual void callRenderCracks(::BaseActorRenderContext& renderContext, ::ViewRenderObject const& renderObj);

    virtual ::CrackRenderObjectCollection extractCracks(::ScreenContext& screenContext) const;

    virtual void renderEntityEffects(::BaseActorRenderContext& renderContext);

    virtual void renderBlockEntities(::BaseActorRenderContext& renderContext, bool renderAlphaLayer);

    virtual void setViewArea(::LevelRenderPreRenderUpdateParameters const& levelRenderPreRenderUpdateParameters);

    virtual bool getForceFog(::Actor const& cameraActor) const;

#if defined(LL_PLAT_C)
    virtual void setupFog(::ScreenContext& screenContext, float skyIntensityOverride);
#endif

#if defined(LL_PLAT_A)
    virtual void setupFog(::ScreenContext& screenContext, float const skyIntensityOverride);
#endif

    virtual float getAmbientBrightness() const;

#if defined(LL_PLAT_C)
    virtual void recalculateRenderDistance(float renderDistanceScalar);
#endif

#if defined(LL_PLAT_A)
    virtual void recalculateRenderDistance(float const renderDistanceScalar);
#endif

    virtual void preRenderUpdate(
        ::ScreenContext&                        screenContext,
        ::LevelRenderPreRenderUpdateParameters& levelRenderPreRenderUpdateParameters
    );

    virtual void render(
        ::BaseActorRenderContext& baseEntityRenderContext,
        ::ViewRenderObject const& renderObj,
        ::IClientInstance&        ci
    );

    virtual void postRenderUpdate();

    virtual void notifyGeoChangedForAffectedEntities(::RenderChunkShared& renderChunkShared, uchar version);

#if defined(LL_PLAT_C)
    virtual void updateLevelCullerType(::LevelCullerType newLevelCullerType) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual void updateLevelCullerType(::LevelCullerType const newLevelCullerType) = 0;
#endif

    virtual void queueRenderEntities(::LevelRenderPreRenderUpdateParameters const& preRenderUpdateParameters);

    virtual void _releaseRespectiveResources();

    virtual void setupViewArea();

    virtual ::FogDefinition::DistanceSettingType _getFogDistanceSettingType() const;

    virtual ::FogDefinition::DensitySettingType _getFogDensitySettingType() const;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void _addToRenderChunkQueue(
        ::ChunkRenderObjectCollection&           collection,
        ::TerrainMaterialVariationManager const& terrainVariationMgr,
        ::TerrainLayer const&                    layer,
        ::TerrainLayerLOD                        layerLOD,
        ::RenderChunkInstanced const&            renderChunkInstanced,
        uint64                                   chunkIdx,
        ::BlockPos const&                        chunkPos
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void _addToRenderChunkQueue(
        ::ChunkRenderObjectCollection&           collection,
        ::TerrainMaterialVariationManager const& terrainVariationMgr,
        ::TerrainLayer const&                    layer,
        ::TerrainLayerLOD const                  layerLOD,
        ::RenderChunkInstanced const&            renderChunkInstanced,
        uint64                                   chunkIdx,
        ::BlockPos const&                        chunkPos
    );
#endif

    MCNAPI ::ResolvedFogVolumetricCoefficientSetting
    _getCurrentCoefficientFogSetting(::FogDefinition::CoefficientSettingType settingType) const;

    MCNAPI ::ResolvedFogVolumetricHenyeyGreensteinGSetting
    _getCurrentHenyeyGreensteinGFogSetting(::FogDefinition::HenyeyGreensteinGSettingType settingType) const;

    MCNAPI void _initCubemapTextures(::Dimension const& dimension);

#if defined(LL_PLAT_A)
    MCNAPI void _insertBlockEntityIntoRenderQueue(
        ::IVanillaRenderBlockActorComponent& renderComponent,
        bool const                           renderAlphaLayer
    );
#endif

    MCNAPI void _resortNearbyChunks(
        ::Vec3 const&                                                                        viewPos,
        ::GridArea<::std::shared_ptr<::RenderChunkInstanced>, ::LevelRendererLockbox> const& viewArea
    );

    MCNAPI bool _shouldRenderLeashedEntity(::Actor* actor, ::Vec3 cameraPos);

    MCNAPI void _tryInsertBlockEntityIntoRenderQueues(
        ::IVanillaRenderBlockActorComponent*                            renderComponent,
        ::std::map<::ChunkPos, ::std::unordered_set<::BlockPos>> const& skipList
    );

    MCNAPI ::GridArea<::std::shared_ptr<::RenderChunkInstanced>, ::LevelRendererLockbox>& _viewAreaMutable();

#if defined(LL_PLAT_A)
    MCNAPI void addAverageBrightnessSample(float newAverageBrightness);

    MCNAPI void clearChunkOccluders();

    MCNAPI bool cullerIsVisible(::AABB const& aabb) const;
#endif

    LL_PLATVAL_SC(MCNAPI, MCAPI) bool cullerIsVisible(::Vec3 const& point, float radius) const;

    LL_PLATVAL_SC(MCNAPI, MCAPI)::LevelRendererCamera::RainState doRainUpdate();

#if defined(LL_PLAT_A)
    MCNAPI void doneQueuingChunks();

    MCNAPI ::BiomeBlendingMapRenderer& getBiomeBlendingMapRenderer() const;

    MCNAPI ::Vec3 const& getCameraPos() const;

    MCNAPI ::Vec3 const& getCameraTargetPos() const;

    MCNAPI ::optional_ref<::TerrainMaterialVariationManager const> getCurrentVariationManager() const;

    MCNAPI ::std::optional<::DimensionHeightRange> getDimensionHeightRange() const;

    MCNAPI ::DimensionType getDimensionID() const;

    MCNAPI ::mce::Color getFogClearColor();

    MCNAPI ::mce::Color const& getFogColor() const;

    MCNAPI float getFogEndDistanceForRendering() const;

    MCNAPI ::Vec3 const& getLastCameraPos() const;

    MCNAPI ::std::shared_ptr<::LevelCullerBase> getLevelCuller();

    MCNAPI ::LevelRenderer const& getLevelRenderer() const;
#endif

    MCNAPI ::RenderChunkInstanced* getOrCreateRenderChunkInstancedAt(::SubChunkPos const& rcp);

#if defined(LL_PLAT_A)
    MCNAPI ::LevelRendererCameraProxy* getProxy();

    MCNAPI ::RenderChunkInstanced* getRenderChunkInstancedAt(::SubChunkPos const& rcp) const;
#endif

    MCNAPI ::std::shared_ptr<::RenderChunkInstanced> getRenderChunkInstancedAtShared(::SubChunkPos const& rcp) const;

#if defined(LL_PLAT_A)
    MCNAPI uint64 getRenderChunkInstancedBaseMemoryUsed();

    MCNAPI uint64 getRenderChunkInstancedCount();
#endif

    MCNAPI uint64 getRenderChunkInstancedDifferentGeoCount();

    MCNAPI uint64 getRenderChunkInstancedEstimatedIndexMemoryUsed();

#if defined(LL_PLAT_A)
    MCNAPI ::GridArea<::std::shared_ptr<::RenderChunkInstanced>, ::LevelRendererLockbox> const& getViewArea() const;

    MCNAPI ::BlockSource* getViewRegion() const;

    MCNAPI ::mce::Camera const& getWorldSpaceCamera() const;
#endif

    MCNAPI bool isAABBVisible(::AABB const& bb, bool useFastCulling) const;

#if defined(LL_PLAT_A)
    MCNAPI bool isUnderLava() const;

    MCNAPI bool isUnderWater() const;
#endif

    MCNAPI void onViewRadiusChanged(bool resetAll);

    MCNAPI void preDimensionChanged(::Player& player);

#if defined(LL_PLAT_A)
    MCNAPI void queueChunk(
        ::RenderChunkInstanced const&                           renderChunkInstanced,
        float                                                   farDistance2,
        float                                                   currentTime,
        ::TerrainMaterialVariationManager const&                terrainVariationMgr,
        ::optional_ref<::TerrainMaterialVariationManager const> fadeVariationMgr
    );
#endif

    MCNAPI void queueChunk(
        ::ChunkRenderObjectCollection&                          collection,
        ::RenderChunkInstanced const&                           renderChunkInstanced,
        float                                                   farDistance2,
        float                                                   currentTime,
        ::TerrainMaterialVariationManager const&                terrainVariationMgr,
        ::optional_ref<::TerrainMaterialVariationManager const> fadeVariationMgr
    );

    MCNAPI void recaptureViewAreaDimensions();

#if defined(LL_PLAT_A)
    MCNAPI void renderChunkImmediateChanged(::SubChunkPos const& rcp);
#endif

    MCNAPI void renderChunkVisibilityChanged(::RenderChunkShared& renderChunkShared, bool visibilityMatrixChanged);

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    void renderSky(
        ::ScreenContext&                             screenContext,
        ::ViewRenderObject const&                    renderObj,
        ::BaseSceneDirectionalLightRenderData const& sceneDirectionalLightRenderData
    ) const;

    MCNAPI void resetChunkCullingData(::ChunkPos const& cp);

#if defined(LL_PLAT_A)
    MCNAPI void resetTriggerRecullDueToViewAreaChange();

    MCNAPI void setDirLightShadowRenderChunksPerfCounter(int const chunkCount);

    MCNAPI bool shouldCullThisFrame(uint64 const lastNumRenderChunksVisibleFromCullingPoint);
#endif

    LL_PLATVAL_SC(MCNAPI, MCAPI) void updateFarChunksDistance();

#if defined(LL_PLAT_A)
    MCNAPI void updateFrustumCullerType(::FrustumCullerType const newFrustumCullerType);
#endif

    MCNAPI void updatePerChunkFaceSortState(::Vec3 const& viewPos, ::Vec3 const& viewDir, bool isOrthoCamera);

#if defined(LL_PLAT_A)
    MCNAPI void updatePermanentBlockActorsAt(::ChunkPos const& pos);

    MCNAPI void addChunkOccluders(::gsl::span<::OccluderFace const> occluderFaces);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    LevelRendererCamera(::IClientInstance& clientInstance, ::Level& level, ::LevelRenderer& levelRenderer);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    LevelRendererCamera& operator=(LevelRendererCamera const&);
    LevelRendererCamera();
    LevelRendererCamera(LevelRendererCamera const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::std::shared_ptr<::LevelCullerBase> _createCuller(
        ::LevelCullerType                      type,
        ::std::weak_ptr<::LevelRendererCamera> levelRendererCamera,
        ::LevelBuilder&                        levelBuilder
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::LevelRendererCameraType $getCameraType() const;

    MCNAPI void $addCameraListenerToRenderChunkCoordinator();

    MCNAPI void $onAppSuspended();

    MCNAPI void $onAppResumed();

    MCNAPI void $onDeviceLost();

    MCNAPI void $onLowMemory();

    MCNAPI void $frameUpdate(::ClientFrameUpdateContext& clientFrameUpdateContext);

    MCNAPI void $tickLevelRendererCamera();

    MCNAPI void $tickRain();

    MCNAPI void $updateViewArea(::LevelRenderPreRenderUpdateParameters const& levelRenderPreRenderUpdateParameters);

    MCNAPI void $callRenderNameTags(::ScreenContext& screenContext, ::ViewRenderObject const& renderObj, ::Font& font);

    MCNAPI ::NameTagRenderObjectCollection $extractNameTags(::ScreenContext& screenContext) const;

    MCNAPI void $callRenderCracks(::BaseActorRenderContext& renderContext, ::ViewRenderObject const& renderObj);

    MCNAPI ::CrackRenderObjectCollection $extractCracks(::ScreenContext& screenContext) const;

    MCNAPI void $renderEntityEffects(::BaseActorRenderContext& renderContext);

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    void $renderBlockEntities(::BaseActorRenderContext& renderContext, bool renderAlphaLayer);

    MCNAPI void $setViewArea(::LevelRenderPreRenderUpdateParameters const& levelRenderPreRenderUpdateParameters);

    MCNAPI bool $getForceFog(::Actor const& cameraActor) const;

#if defined(LL_PLAT_C)
    MCNAPI void $setupFog(::ScreenContext& screenContext, float skyIntensityOverride);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $setupFog(::ScreenContext& screenContext, float const skyIntensityOverride);
#endif

    MCNAPI float $getAmbientBrightness() const;

#if defined(LL_PLAT_C)
    MCNAPI void $recalculateRenderDistance(float renderDistanceScalar);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $recalculateRenderDistance(float const renderDistanceScalar);
#endif

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    void $preRenderUpdate(
        ::ScreenContext&                        screenContext,
        ::LevelRenderPreRenderUpdateParameters& levelRenderPreRenderUpdateParameters
    );

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    void $render(
        ::BaseActorRenderContext& baseEntityRenderContext,
        ::ViewRenderObject const& renderObj,
        ::IClientInstance&        ci
    );

    MCNAPI void $postRenderUpdate();

    MCNAPI void $notifyGeoChangedForAffectedEntities(::RenderChunkShared& renderChunkShared, uchar version);

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    void $queueRenderEntities(::LevelRenderPreRenderUpdateParameters const& preRenderUpdateParameters);

    MCNAPI void $_releaseRespectiveResources();

    MCNAPI void $setupViewArea();

    MCNAPI ::FogDefinition::DistanceSettingType $_getFogDistanceSettingType() const;

    MCNAPI ::FogDefinition::DensitySettingType $_getFogDensitySettingType() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
