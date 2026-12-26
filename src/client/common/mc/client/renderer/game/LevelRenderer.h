#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/application/AppPlatformListener.h"
#include "mc/deps/application/LowMemorySeverity.h"
#include "mc/deps/core/math/Color.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"
#include "mc/deps/ecs/WeakEntityRef.h"
#include "mc/deps/game_refs/OwnerPtr.h"
#include "mc/deps/game_refs/StackRefResult.h"
#include "mc/deps/minecraft_renderer/renderer/TexturePtr.h"
#include "mc/world/level/BlockChangedEventTarget.h"
#include "mc/world/level/LevelListener.h"
#include "mc/world/level/Tick.h"
#include "mc/world/level/dimension/DimensionType.h"

// auto generated forward declare list
// clang-format off
class Actor;
#if defined(LL_PLAT_A)
class ActorRenderDispatcher;
#endif
class ActorResourceDefinitionGroup;
class AtomicClientEntityDefinitionGroup;
class Block;
class BlockActorRenderDispatcher;
class BlockPos;
class BlockSource;
class BlockTessellator;
class ClientFrameUpdateContext;
class ClientLevel;
class DataDrivenRenderer;
#if defined(LL_PLAT_A)
class DataDrivenRendererRegistry;
#endif
class DataDrivenRendererV2RequiredData;
class GameRenderer;
class GeometryEditorGui;
class GeometryGroup;
class HashedString;
class IClientInstance;
#if defined(LL_PLAT_A)
class IRenderChunkGarbageCollection;
#endif
class LevelChunk;
class LevelRendererPlayer;
class LevelRendererProxy;
class LevelRendererShadowCamera;
class MinecraftGameplayGraphicsResources;
class OptionRegistry;
class ParticleEngine;
class ParticleSystemEngine;
class PlayerRenderView;
class RenderChunkCoordinator;
#if defined(LL_PLAT_A)
class RenderChunkShared;
#endif
class RuntimeLocalLightingConfig;
class ScreenContext;
#if defined(LL_PLAT_A)
class SeasonsRenderer;
#endif
class SoundMapping;
class SoundPlayerInterface;
class TaskGroup;
class Tessellator;
class TextureAtlas;
class TextureShiftManager;
class UniversalEntityRenderer;
#if defined(LL_PLAT_A)
namespace ClientBlockPipeline { class SchematicsRepository; }
#endif
namespace LightPropagation { class LightPropagationCoordinator; }
namespace LightPropagation { class LightVolumeManager; }
namespace PointLighting { class PointLightCoordinator; }
namespace PointLighting { class PointLightShadowProbeManager; }
namespace PointLighting { class StaticLightTransitionManager; }
#if defined(LL_PLAT_A)
namespace RenderChunkVertexStreaming { class RenderChunkVertexStreamPlanRegistry; }
namespace Scripting::RenderHelper { class RendererInterface; }
#endif
namespace cg { class ImageBuffer; }
namespace dragon::atlas { class IAtlasUserOperations; }
namespace mce { class Mesh; }
namespace mce { class TextureGroup; }
#if defined(LL_PLAT_A)
namespace mce { struct TextureResourceService; }
#endif
struct ActorBlockSyncMessage;
#if defined(LL_PLAT_A)
struct DataDrivenRendererContinuousData;
#endif
struct FrameRenderObject;
struct LevelRenderPreRenderUpdateParameters;
struct ScreenshotOptions;
// clang-format on

class LevelRenderer : public ::LevelListener, public ::AppPlatformListener {
#ifndef LL_PLAT_A
public:
    LLAPI void rebuildAllRenderChunkGeometry();
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::std::unordered_map<::DimensionType, ::OwnerPtr<::RenderChunkCoordinator>> mRenderChunkCoordinators;
    ::std::unique_ptr<::PointLighting::PointLightCoordinator>                   mPointLightCoordinator;
    ::std::shared_ptr<::PointLighting::PointLightShadowProbeManager>            mPointLightShadowProbeManager;
    ::std::shared_ptr<::PointLighting::StaticLightTransitionManager>            mStaticLightTransitionManager;
    ::std::shared_ptr<::LightPropagation::LightVolumeManager>                   mLightVolumeManager;
    ::std::shared_ptr<::LightPropagation::LightPropagationCoordinator>          mLightPropagationCoordinator;
    ::Bedrock::PubSub::Subscription                                             mLightVolumeOptionSubscription;
    ::std::shared_ptr<::mce::TextureGroup>                                      mTextureGroup;
    ::std::shared_ptr<::mce::Mesh>                                              mShadowCylinder;
    ::std::shared_ptr<::mce::Mesh>                                              mShadowOverlayCube;
    ::std::shared_ptr<::mce::Mesh>                                              mShadowDisc;
    ::std::shared_ptr<::mce::Mesh>                                              mSkyMesh;
    ::std::shared_ptr<::mce::Mesh>                                              mStarsMesh;
    ::std::shared_ptr<::mce::Mesh>                                              mEndSkyMesh;
    ::std::shared_ptr<::mce::Mesh>                                              mSunMesh;
    ::std::shared_ptr<::mce::Mesh>                                              mMoonMesh[8];
    ::std::shared_ptr<::mce::Mesh>                                              mNameplateBackgroundMesh;
    ::mce::TexturePtr                                                           mAtlasTexture;
    ::mce::TexturePtr                                                           mBrightnessTex;
    ::mce::TexturePtr                                                           mSunTex;
    ::mce::TexturePtr                                                           mSunTexVibrantVisuals;
    ::mce::TexturePtr                                                           mMoonTex;
    ::mce::TexturePtr                                                           mEndSkyTex;
    ::mce::TexturePtr                                                           mEndFlashTex;
    ::std::vector<::mce::TexturePtr>                                            mCrackFrames;
    ::ll::UntypedStorage<1, 1>                                                  mDebugRenderer;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 192)>                            mScriptDebugRenderer;
    ::Tick                                                                      mTicks;
    ::BlockActorRenderDispatcher&                                               mBlockEntityRenderDispatcher;
    ::std::unique_ptr<::BlockTessellator>                                       mLocalRenderer;
    ::Bedrock::NonOwnerPointer<::ParticleEngine>                                mParticleEngine;
    ::Bedrock::NonOwnerPointer<::ParticleSystemEngine>                          mParticleSystemEngine;
    ::std::shared_ptr<::GeometryEditorGui>                                      mGeometryEditorGui;
    ::std::unique_ptr<::TaskGroup>                                              mTaskGroup;
    ::std::unique_ptr<::TaskGroup>                                              mSyncTaskGroup;
    ::GameRenderer&                                                             mGameRenderer;
    ::ClientLevel&                                                              mLevel;
    ::std::shared_ptr<::OptionRegistry>                                         mOptions;
    ::IClientInstance&                                                          mClientInstance;
    ::AtomicClientEntityDefinitionGroup&                                        mAtomicClientEntityDefinitionGroup;
    ::WeakEntityRef                                                             mLocalUser;
    ::std::function<void()>                               mReleaseParticleSystemInterfaceProxyCallback;
    ::std::shared_ptr<::LevelRendererPlayer>              mLevelRendererPlayer;
    ::std::shared_ptr<::LevelRendererShadowCamera>        mLevelRendererShadowCamera;
    ::std::shared_ptr<::LevelRendererShadowCamera>        mLevelRendererCloudShadowCamera;
    ::ll::UntypedStorage<4, 4>                            mShadowCascadeState;
    bool                                                  mTextureShiftsEnabled;
    ::ll::UntypedStorage<8, 152>                          mRenderChunkVertexStreamPlanRegistry;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(1440, 1456)>    mLevelBuilder;
    ::std::unique_ptr<::LevelRendererProxy>               mProxy;
    ::mce::Color                                          mClearBufferColor;
    ::std::weak_ptr<::PlayerRenderView>                   mPlayerView;
    ::std::unique_ptr<::DataDrivenRendererV2RequiredData> mDataDrivenRendererV2RequiredData;
    ::std::unique_ptr<::UniversalEntityRenderer>          mUniversalEntityRenderer;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~LevelRenderer() /*override*/;

    virtual void onAppSuspended() /*override*/;

    virtual void onAppResumed() /*override*/;

    virtual void onDeviceLost() /*override*/;

    virtual void onLowMemory(::LowMemorySeverity) /*override*/;

    virtual void onBlockChanged(
        ::BlockSource&                 source,
        ::BlockPos const&              blockPosition,
        uint                           layer,
        ::Block const&                 block,
        ::Block const&                 oldBlock,
        int                            updateFlags,
        ::ActorBlockSyncMessage const* syncMsg,
        ::BlockChangedEventTarget      eventTarget,
        ::Actor*                       blockChangeSource
    ) /*override*/;

    virtual void onChunkUnloaded(::LevelChunk& levelChunk) /*override*/;

    virtual void takePicture(
        ::cg::ImageBuffer&                                              outImage,
        ::Actor*                                                        camera,
        ::Actor*                                                        target,
        ::ScreenshotOptions&                                            screenshotOptions,
        ::std::function<void(::cg::ImageBuffer&, ::ScreenshotOptions&)> completedScreenshotCallback
    ) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI LevelRenderer(
        ::IClientInstance&                                                         clientInstance,
        ::ClientLevel&                                                             level,
        ::std::shared_ptr<::OptionRegistry>                                        options,
        ::std::shared_ptr<::mce::TextureGroup>                                     textureGroup,
        ::Bedrock::NotNullNonOwnerPtr<::TextureAtlas const> const&                 terrainTexture,
        ::WeakEntityRef                                                            localUser,
        ::GameRenderer&                                                            gameRenderer,
        ::Bedrock::NotNullNonOwnerPtr<::SoundPlayerInterface> const&               soundPlayer,
        ::Bedrock::NotNullNonOwnerPtr<::GeometryGroup> const&                      geometryGroup,
        ::SoundMapping const&                                                      sounds,
        ::Bedrock::NotNullNonOwnerPtr<::ActorResourceDefinitionGroup const> const& actorResourceDefinitionGroup,
        ::Bedrock::NotNullNonOwnerPtr<::TextureShiftManager const>&                textureShiftManager,
        ::std::weak_ptr<::dragon::atlas::IAtlasUserOperations>                     atlasOps,
        ::AtomicClientEntityDefinitionGroup&                                       atomicClientEntityDefinitionGroup
    );

    MCNAPI void _createMeshes(::Tessellator& tessellator);

    MCNAPI void _initDataDrivenRendererResources(
        ::std::unordered_map<::HashedString, ::std::shared_ptr<::DataDrivenRenderer>> const& renderers,
        ::MinecraftGameplayGraphicsResources&                                                graphicsResources
    );

#if defined(LL_PLAT_A)
    MCNAPI void _resetMeshes();
#endif

    MCNAPI void _setLevelRendererCameras();

#if defined(LL_PLAT_A)
    MCNAPI void endFrame(::mce::TextureResourceService& textureResourceService);

    MCNAPI void extractPointLightCandidates(::RenderChunkShared const& renderChunkShared);
#endif

    MCNAPI void frameUpdate(::ClientFrameUpdateContext& clientFrameUpdateContext);

    MCNAPI ::BlockTessellator& getBlockRenderer();

#if defined(LL_PLAT_A)
    MCNAPI ::mce::Color const& getClearBufferColor() const;

    MCNAPI ::DataDrivenRendererV2RequiredData* getDataDrivenRendererV2RequiredData();

    MCNAPI ::std::shared_ptr<::ActorRenderDispatcher> getEntityRenderDispatcher();

    MCNAPI ::std::shared_ptr<::LevelRendererShadowCamera> getLevelRendererCloudShadowCamera();

    MCNAPI ::LevelRendererPlayer& getLevelRendererPlayer();

    MCNAPI ::LevelRendererPlayer const& getLevelRendererPlayer() const;

    MCNAPI ::std::shared_ptr<::LevelRendererShadowCamera> getLevelRendererShadowCamera();

    MCNAPI ::std::weak_ptr<::LightPropagation::LightPropagationCoordinator> getLightPropagationCoordinator();

    MCNAPI ::std::weak_ptr<::LightPropagation::LightVolumeManager> getLightVolumeManager();

    MCNAPI ::std::weak_ptr<::LightPropagation::LightVolumeManager const> getLightVolumeManagerConst() const;

    MCNAPI ::WeakEntityRef getLocalUser();

    MCNAPI ::ParticleSystemEngine& getParticleSystemEngine() const;
#endif

    LL_PLATVAL_SC(MCNAPI, MCAPI)::StackRefResult<::RenderChunkCoordinator> getRenderChunkCoordinator(
        ::DimensionType dimID
    );

#if defined(LL_PLAT_A)
    MCNAPI ::IRenderChunkGarbageCollection& getRenderChunkGarbageCollection();

    MCNAPI ::RenderChunkVertexStreaming::RenderChunkVertexStreamPlanRegistry& getRenderChunkVertexStreamPlanRegistry();

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::ClientBlockPipeline::SchematicsRepository> getSchematicsRepository() const;

    MCNAPI ::Scripting::RenderHelper::RendererInterface& getScriptRendererInterface();

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::SeasonsRenderer> getSeasonsRenderer();

    MCNAPI bool getTextureShiftsEnabled() const;

    MCNAPI ::Tick const& getTicks() const;

    MCNAPI ::DataDrivenRendererContinuousData* getV2ContinuousData();

    MCNAPI ::DataDrivenRendererRegistry const* getV2DataDrivenRendererRegistry() const;

    MCNAPI bool getV2ShouldRenderActorsWithAttachables() const;
#endif

    MCNAPI void onDimensionChanged();

    MCNAPI void onOptionsChanged();

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    void preRenderUpdate(
        ::ScreenContext&                        screenContext,
        ::LevelRenderPreRenderUpdateParameters& levelRenderPreRenderUpdateParameters
    );

    MCNAPI void rebuildAllDDRv2Geometry();

#if defined(LL_PLAT_A)
    MCNAPI void rebuildAllRenderChunkGeometry();
#endif

    MCNAPI void reinit(
        ::Bedrock::NotNullNonOwnerPtr<::TextureAtlas const> const&                 terrainTexture,
        ::Bedrock::NotNullNonOwnerPtr<::GeometryGroup> const&                      geometryGroup,
        ::Bedrock::NotNullNonOwnerPtr<::ActorResourceDefinitionGroup const> const& actorResourceDefinitionGroup
    );

#if defined(LL_PLAT_A)
    MCNAPI void relightAllRenderChunkGeometry();
#endif

    LL_PLATVAL_SC(MCNAPI, MCAPI) void renderLevel(::ScreenContext& screenContext, ::FrameRenderObject const& renderObj);

#if defined(LL_PLAT_A)
    MCNAPI void resetCameras();
#endif

    MCNAPI void resetLightVolumeManager(::std::weak_ptr<::RuntimeLocalLightingConfig const> runtimeLocalLightingConfig);

    MCNAPI void resetLightingConfig(::std::weak_ptr<::RuntimeLocalLightingConfig const> runtimeLocalLightingConfig);

    MCNAPI void resetPointLighting(::std::weak_ptr<::dragon::atlas::IAtlasUserOperations> atlasUserOps);

#if defined(LL_PLAT_A)
    MCNAPI void resetRenderChunkVertexRegistry();

    MCNAPI void setClearBufferColor(::mce::Color const& clearBufferColor);
#endif

    MCNAPI void tickLevelRenderer();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    LevelRenderer& operator=(LevelRenderer const&);
    LevelRenderer();
    LevelRenderer(LevelRenderer const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::IClientInstance&                                                         clientInstance,
        ::ClientLevel&                                                             level,
        ::std::shared_ptr<::OptionRegistry>                                        options,
        ::std::shared_ptr<::mce::TextureGroup>                                     textureGroup,
        ::Bedrock::NotNullNonOwnerPtr<::TextureAtlas const> const&                 terrainTexture,
        ::WeakEntityRef                                                            localUser,
        ::GameRenderer&                                                            gameRenderer,
        ::Bedrock::NotNullNonOwnerPtr<::SoundPlayerInterface> const&               soundPlayer,
        ::Bedrock::NotNullNonOwnerPtr<::GeometryGroup> const&                      geometryGroup,
        ::SoundMapping const&                                                      sounds,
        ::Bedrock::NotNullNonOwnerPtr<::ActorResourceDefinitionGroup const> const& actorResourceDefinitionGroup,
        ::Bedrock::NotNullNonOwnerPtr<::TextureShiftManager const>&                textureShiftManager,
        ::std::weak_ptr<::dragon::atlas::IAtlasUserOperations>                     atlasOps,
        ::AtomicClientEntityDefinitionGroup&                                       atomicClientEntityDefinitionGroup
    );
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
    MCNAPI void $onAppSuspended();

    MCNAPI void $onAppResumed();

    MCNAPI void $onDeviceLost();

    MCNAPI void $onLowMemory(::LowMemorySeverity);

    MCNAPI void $onBlockChanged(
        ::BlockSource&                 source,
        ::BlockPos const&              blockPosition,
        uint                           layer,
        ::Block const&                 block,
        ::Block const&                 oldBlock,
        int                            updateFlags,
        ::ActorBlockSyncMessage const* syncMsg,
        ::BlockChangedEventTarget      eventTarget,
        ::Actor*                       blockChangeSource
    );

    MCNAPI void $onChunkUnloaded(::LevelChunk& levelChunk);

    MCNAPI void $takePicture(
        ::cg::ImageBuffer&                                              outImage,
        ::Actor*                                                        camera,
        ::Actor*                                                        target,
        ::ScreenshotOptions&                                            screenshotOptions,
        ::std::function<void(::cg::ImageBuffer&, ::ScreenshotOptions&)> completedScreenshotCallback
    );
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForAppPlatformListener();
#endif
    // NOLINTEND
};
