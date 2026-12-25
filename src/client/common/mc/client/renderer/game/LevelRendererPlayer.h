#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/renderer/game/LevelRendererCameraListeners.h"
#include "mc/client/renderer/game/LevelRendererCameraType.h"
#include "mc/client/renderer/game/PlayerRenderingParameters.h"
#include "mc/client/renderer/texture/TextureAtlasItem.h"
#include "mc/client/sound/ListenerState.h"
#include "mc/common/SubClientId.h"
#include "mc/comprehensive/ParticleType.h"
#include "mc/deps/core/math/Color.h"
#include "mc/deps/core/math/Vec3.h"
#include "mc/deps/core/string/HashedString.h"
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/pub_sub/Publisher.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"
#include "mc/deps/ecs/WeakEntityRef.h"
#include "mc/deps/minecraft_renderer/renderer/MaterialPtr.h"
#include "mc/deps/shared_types/legacy/LevelEvent.h"
#include "mc/deps/shared_types/legacy/LevelSoundEvent.h"
#include "mc/world/level/BlockPos.h"
#include "mc/world/level/FogDefinition.h"

// auto generated forward declare list
// clang-format off
class Actor;
class ActorSoundIdentifier;
class AmbientSoundController;
class BaseActorRenderContext;
class Block;
class BlockSource;
class ClientFrameUpdateContext;
class CompoundTag;
class EntityContext;
class Font;
class IClientInstance;
class IRandom;
class Level;
class LevelAnimateTickHelper;
class LevelRenderer;
class Matrix;
#if defined(LL_PLAT_A)
class Mob;
#endif
class OptionRegistry;
class Player;
class Random;
class RenderChunkShared;
class ScreenContext;
#if defined(LL_PLAT_A)
class ServerGraphicsOverrideManager;
#endif
class ServerSoundHandle;
class SoundMapping;
class SoundPlayerInterface;
class Tessellator;
class TextureAtlas;
class TextureTessellator;
namespace Bedrock { template <typename T0, uint64 T1, uint64 T2> struct slot_map_handle; }
#if defined(LL_PLAT_A)
namespace Bedrock::PubSub { template <typename T0> class Connector; }
#endif
namespace Bedrock::PubSub::ThreadModel { struct MultiThreaded; }
namespace ParticleSystem { class ParticleEmitter; }
namespace cg { class ImageBuffer; }
namespace mce { class Camera; }
namespace mce { class Mesh; }
struct BlockDestructInfo;
struct BreakingItemParticleData;
struct CrackRenderObject;
struct CrackRenderObjectCollection;
struct DeferredSound;
struct DirectionalLightRenderData;
struct LevelRenderPreRenderUpdateParameters;
struct NameTagRenderObjectCollection;
struct ResolvedItemIconInfo;
struct Sound;
struct TextureUVCoordinateSet;
struct ViewRenderObject;
// clang-format on

class LevelRendererPlayer : public ::LevelRendererCameraListeners, public ::Bedrock::EnableNonOwnerReferences {
public:
    // LevelRendererPlayer inner types declare
    // clang-format off
    struct BiomeParticleKey;
    struct BiomeParticleKeyHash;
    struct SkyColorLerp;
    // clang-format on

    // LevelRendererPlayer inner types define
    using DeferredSoundList = ::std::vector<::DeferredSound>;

    struct BiomeParticleKey {
    public:
        // member variables
        // NOLINTBEGIN
        ::HashedString mEffect;
        ::mce::Color   mColor;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        MCNAPI ~BiomeParticleKey();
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

    struct BiomeParticleKeyHash {};

    struct SkyColorLerp {
    public:
        // member variables
        // NOLINTBEGIN
        ::mce::Color mStartColor;
        ::mce::Color mTargetColor;
        ::mce::Color mCurrentColor;
        float        mTime;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    float const                                           WATER_VISION_QUICK_TIME;
    float const                                           WATER_VISION_MAX_TIME;
    float const                                           WATER_VISION_QUICK_PERCENT;
    ::std::weak_ptr<::cg::ImageBuffer>                    mCloudsImage;
    ::std::shared_ptr<::std::vector<::mce::Mesh>>         mCloudMeshes;
    ::std::shared_ptr<::std::vector<::mce::Mesh>>         mCloudMeshesCurrentlyTessellating;
    ::std::unique_ptr<::Tessellator>                      mCloudTessellator;
    ::std::unique_ptr<::TextureTessellator>               mCloudTextureTessellator;
    bool                                                  mUpdatingClouds;
    ::Vec3                                                mLastCloudUpdatePosition;
    uchar                                                 mLastCloudSide;
    int                                                   mLastCloudMeshSize;
    int                                                   mLastCloudGridSize;
    ::ll::UntypedStorage<4, 336>                          mDirectionalLightRenderData;
    ::std::unordered_map<::BlockPos, ::ServerSoundHandle> mRecordServerSoundMap;
    ::std::unordered_map<::BlockPos, ::BlockDestructInfo> mDestroyingBlockList;
    double                                                mLastDestroyRenderTime;
    float                                                 mFov;
    float                                                 mOFov;
    ::PlayerRenderingParameters                           mRenderingParameters;
    float                                                 thirdDistance;
    float                                                 thirdDistanceO;
    float                                                 thirdRotation;
    float                                                 thirdRotationO;
    float                                                 thirdTilt;
    float                                                 thirdTiltO;
    float                                                 cameraRoll;
    float                                                 cameraRollO;
    float                                                 currentCameraDist;
    float                                                 prevHeightOffset;
    float                                                 mHeightOffsetAdjustment;
    float                                                 mUnderwaterVisionTime;
    float                                                 mUnderwaterVisionTimePrevious;
    float                                                 mUnderwaterVisionClarity;
    float                                                 mUnderwaterVisionScale;
    float                                                 mUnderwaterLightLevel;
    ::mce::MaterialPtr                                    selectionBlockEntityOverlayMaterial;
    ::mce::MaterialPtr                                    selectionBlockEntityOverlayColorMaterial;
    ::mce::MaterialPtr                                    selectionOverlayMaterial;
    ::mce::MaterialPtr                                    selectionOpaqueMaterial;
    ::mce::MaterialPtr                                    selectionTwoSidedMaterial;
    ::mce::MaterialPtr                                    cracksOverlayMaterial;
    ::mce::MaterialPtr                                    cracksOverlayAlphaTestMaterial;
    ::mce::MaterialPtr                                    cracksOverlayBlockEntityMaterial;
    ::mce::MaterialPtr                                    mOutlineSelectionMaterial;
    ::SoundMapping const&                                 mSounds;
    ::std::vector<::DeferredSound>                        mDeferredSounds;
    ::TextureAtlasItem                                    uvBreakBlockItem;
    ::IClientInstance&                                    mClientInstance;
    ::WeakEntityRef                                       mLocalUser;
    ::LevelRenderer&                                      mLevelRenderer;
    ::Bedrock::NonOwnerPointer<::SoundPlayerInterface>    mSoundPlayer;
    ::Level&                                              mLevel;
    ::std::unique_ptr<::AmbientSoundController>           mAmbientSoundController;
    ::ListenerState                                       mListenerState;
    ::Vec3                                                mCameraForward;
    ::Vec3                                                mCameraUp;
    ::Vec3                                                mLastListenerPos;
    double                                                mLastListenerUpdateTime;
    ::std::unordered_map<
        ::LevelRendererPlayer::BiomeParticleKey,
        ::Bedrock::slot_map_handle<::std::unique_ptr<::ParticleSystem::ParticleEmitter>, 64, 32>,
        ::LevelRendererPlayer::BiomeParticleKeyHash,
        ::std::equal_to<::LevelRendererPlayer::BiomeParticleKey>>
                                                         mBiomeTintedParticleEffects;
    ::std::optional<::LevelRendererPlayer::SkyColorLerp> mSkyColorLerp;
    int                                                  mRainSoundTime;
    ::Bedrock::PubSub::Subscription                      mOnLevelSoundEvent;
    ::Bedrock::PubSub::Subscription                      mOnLevelSoundEventWithVolumeAndPitch;
    ::Bedrock::PubSub::Subscription                      mOnStopLevelSoundEvent;
    ::Bedrock::PubSub::Subscription                      mOnStopAllLevelSoundsEvent;
    ::Bedrock::PubSub::Subscription                      mOnStopMusicEvent;
    ::Bedrock::PubSub::Subscription                      mOnRecordStartedEvent;
    ::Bedrock::PubSub::Subscription                      mOnRecordStoppedEvent;
    ::Bedrock::PubSub::Subscription                      mSubtitlesOptionSubscription;
    bool                                                 mSubtitlesEnabled;
    ::std::unique_ptr<::LevelAnimateTickHelper>          mLevelAnimateTickHelper;
    ::Bedrock::PubSub::Publisher<
        void(
            ::std::string const&,
            ::std::optional<::std::string>,
            ::Vec3 const&,
            float,
            ::Vec3 const&,
            ::Vec3 const&,
            bool
        ),
        ::Bedrock::PubSub::ThreadModel::MultiThreaded,
        0>
                                                       mOnSoundPlayed;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(2104, 3360)> mScriptGraphicsOverrideManager;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~LevelRendererPlayer() /*override*/;

    virtual ::LevelRendererCameraType getCameraType() const /*override*/;

    virtual void frameUpdate(::ClientFrameUpdateContext& clientFrameUpdateContext) /*override*/;

    virtual void tickLevelRendererCamera() /*override*/;

    virtual void tickRain() /*override*/;

    virtual void onWillChangeDimension(::Player& player) /*override*/;

    virtual void onDimensionChanged(::Player& player) /*override*/;

#if defined(LL_PLAT_C)
    virtual void recalculateRenderDistance(float renderDistanceScalar) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void recalculateRenderDistance(float const renderDistanceScalar) /*override*/;
#endif

    virtual void preRenderUpdate(
        ::ScreenContext&                        screenContext,
        ::LevelRenderPreRenderUpdateParameters& levelRenderPreRenderUpdateParameters
    ) /*override*/;

    virtual void renderBlockEntities(::BaseActorRenderContext& renderContext, bool renderAlphaLayer) /*override*/;

    virtual void
    updateViewArea(::LevelRenderPreRenderUpdateParameters const& levelRenderPreRenderUpdateParameters) /*override*/;

    virtual ::NameTagRenderObjectCollection extractNameTags(::ScreenContext& screenContext) const /*override*/;

    virtual void
    callRenderNameTags(::ScreenContext& screenContext, ::ViewRenderObject const& renderObj, ::Font& font) /*override*/;

    virtual ::CrackRenderObjectCollection extractCracks(::ScreenContext& screenContext) const /*override*/;

    virtual void
    callRenderCracks(::BaseActorRenderContext& renderContext, ::ViewRenderObject const& renderObj) /*override*/;

    virtual bool getForceFog(::Actor const& cameraActor) const /*override*/;

#if defined(LL_PLAT_C)
    virtual void setupFog(::ScreenContext& screenContext, float skyIntensityOverride) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void setupFog(::ScreenContext& screenContext, float const skyIntensityOverride) /*override*/;
#endif

    virtual void levelEvent(::SharedTypes::Legacy::LevelEvent type, ::Vec3 const& pos, int data) /*override*/;

    virtual void levelEvent(::SharedTypes::Legacy::LevelEvent type, ::CompoundTag const& data) /*override*/;

    virtual void addCameraListenerToRenderChunkCoordinator() /*override*/;

    virtual void
    notifyGeoChangedForAffectedEntities(::RenderChunkShared& renderChunkShared, uchar version) /*override*/;

    virtual void addTerrainParticleEffect(
        ::BlockPos const& pos,
        ::Block const&    block,
        ::Vec3 const&     emitterPosition,
        float             particleCount,
        float             velocityScalar,
        float             emitterRadius
    ) /*override*/;

    virtual void addTerrainSlideEffect(
        ::BlockPos const& pos,
        ::Block const&    block,
        ::Vec3 const&     emitterPosition,
        float             particleCount,
        float             velocityScalar,
        float             emitterRadius
    ) /*override*/;

    virtual void addBreakingItemParticleEffect(
        ::Vec3 const&                     pos,
        ::BreakingItemParticleData const& data,
        ::ResolvedItemIconInfo const&     textureInfo
    ) /*override*/;

    virtual void addBiomeTintedParticleEffect(
        ::HashedString const&         effect,
        ::BlockPos const&             pos,
        ::Block const&                block,
        ::std::optional<::mce::Color> overrideColor
    ) /*override*/;

    virtual float getUnderwaterVisionClarity();

    virtual ::FogDefinition::DistanceSettingType _getFogDistanceSettingType() const /*override*/;

    virtual ::FogDefinition::DensitySettingType _getFogDensitySettingType() const /*override*/;

    virtual void _releaseRespectiveResources() /*override*/;

    virtual void queueRenderEntities(
        ::LevelRenderPreRenderUpdateParameters const& levelRenderPreRenderUpdateParameters
    ) /*override*/;

    virtual void renderEntityEffects(::BaseActorRenderContext& renderContext) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI LevelRendererPlayer(
        ::IClientInstance&                                           clientInstance,
        ::std::shared_ptr<::OptionRegistry>                          options,
        ::Level&                                                     level,
        ::LevelRenderer&                                             levelRenderer,
        ::WeakEntityRef                                              localUser,
        ::Bedrock::NotNullNonOwnerPtr<::SoundPlayerInterface> const& soundPlayer,
        ::Bedrock::NotNullNonOwnerPtr<::TextureAtlas const> const&   terrainTexture,
        ::SoundMapping const&                                        sounds
    );
#endif

    MCNAPI void _addTerrainEffect(
        ::HashedString const& effectName,
        ::BlockPos const&     pos,
        ::Block const&        block,
        ::Vec3 const&         emitterPosition,
        float                 particleCount,
        float                 velocityScalar,
        float                 emitterRadius
    );

    MCNAPI void _crack(::BlockSource& region, ::Block const& block, ::BlockPos const& inPos, uchar face);

#if defined(LL_PLAT_C)
    MCNAPI void _renderHighlightSelection(
        ::BaseActorRenderContext& renderContext,
        ::BlockSource&            region,
        ::Block const&            block,
        ::BlockPos const&         pos,
        bool                      renderSecondPart,
        bool                      fancyGraphics
    ) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI void _renderHighlightSelection(
        ::BaseActorRenderContext& renderContext,
        ::BlockSource&            region,
        ::Block const&            block,
        ::BlockPos const&         pos,
        bool                      renderSecondPart,
        bool const                fancyGraphics
    ) const;
#endif

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    void _renderOutlineSelection(
        ::BaseActorRenderContext& renderContext,
        ::Block const&            block,
        ::BlockSource&            region,
        ::BlockPos const&         pos
    ) const;

    MCNAPI void _spawnSmokeParticles(::ParticleType particleType, ::Vec3 const& pos, int data);

    MCNAPI bool blockCanHaveCracksOverlay(::Block const& block) const;

    MCNAPI bool blockCanHaveSelectionOverlay(::Block const& block) const;

    MCNAPI void bobHurt(::Matrix& mv, float a);

    LL_PLATVAL_SC(MCNAPI, MCAPI) void bobView(::Matrix& mv, float a);

#if defined(LL_PLAT_A)
    MCNAPI void clearDestroyProgress();
#endif

    MCNAPI ::CrackRenderObject createCrackRenderObject(
        ::ScreenContext&  screenContext,
        ::BlockSource&    region,
        ::Block const&    block,
        ::BlockPos const& h,
        float             destroyProgress
    ) const;

    LL_PLATVAL_SC(MCNAPI, MCAPI)::ViewRenderObject createViewRenderObject(
        ::ScreenContext& screenContext,
        ::SubClientId    clientSubId
    );

    MCNAPI void emitGrowthParticles(::Vec3 const& pos);

#if defined(LL_PLAT_A)
    MCNAPI void ensureItemInHandRenderingParametersInitialized(::mce::Camera& camera);
#endif

    MCNAPI ::DirectionalLightRenderData getActiveDirectionalLight() const;

    LL_PLATVAL_SC(MCNAPI, MCAPI) float getFov(float a, bool enableVariableFOV) const;

#if defined(LL_PLAT_A)
    MCNAPI float getFovWithoutGameplay() const;

    MCNAPI ::ListenerState const& getListenerState() const;

    MCNAPI ::Bedrock::PubSub::Connector<void(
        ::std::string const&,
        ::std::optional<::std::string>,
        ::Vec3 const&,
        float,
        ::Vec3 const&,
        ::Vec3 const&,
        bool
    )>&
    getOnSoundPlayedConnector();

    MCNAPI float getProjectionAspectRatio() const;

    MCNAPI ::PlayerRenderingParameters const& getRenderingParameters() const;

    MCNAPI ::ServerGraphicsOverrideManager& getScriptGraphicsOverrideManager();

    MCNAPI float getUnderWaterVisionScale() const;

    MCNAPI void insertFrameParameters();
#endif

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    void playDeferredSound(::std::string const& name, ::Vec3 const& pos, float volume, float pitch);

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    void playSound(
        ::std::string const&                 name,
        ::Vec3 const&                        pos,
        float                                volume,
        float                                pitch,
        bool                                 isLocalPlayer,
        ::std::optional<::ServerSoundHandle> serverSoundHandle
    ) const;

#if defined(LL_PLAT_A)
    MCNAPI void rebuildClouds();
#endif

    MCNAPI void reinit(::Bedrock::NotNullNonOwnerPtr<::TextureAtlas const> const& terrainTexture);

#if defined(LL_PLAT_A)
    MCNAPI void removeDestroyBlock(::BlockPos const& tp);
#endif

#if defined(LL_PLAT_C)
    MCAPI void renderHitSelect(
        ::BaseActorRenderContext& renderContext,
        ::BlockSource&            region,
        ::BlockPos const&         pos,
        bool                      fancyGraphics
    ) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI void renderHitSelect(
        ::BaseActorRenderContext& renderContext,
        ::BlockSource&            region,
        ::BlockPos const&         pos,
        bool const                fancyGraphics
    ) const;

    MCNAPI void setItemInHandRenderingParameters(::mce::Camera& camera);
#endif

#if defined(LL_PLAT_C)
    MCAPI void setupCamera(::mce::Camera& camera, float);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void setupCamera(::mce::Camera& camera, float const);
#endif

    MCNAPI void stopMusic();

    MCNAPI void stopSound(::std::string const& name);

    MCNAPI void stopSounds();

#if defined(LL_PLAT_C)
    MCNAPI void tryReassignSoundEventToVariant(::SharedTypes::Legacy::LevelSoundEvent& eventType, ::Vec3 const& pos);
#endif

    MCNAPI void tryReassignSoundToFallback(
        ::SharedTypes::Legacy::LevelSoundEvent& eventType,
        ::Sound&                                sound,
        ::ActorSoundIdentifier const&           actorSoundIdentifier,
        ::std::string const&                    blockType,
        ::Random&                               random
    );

    MCNAPI void updateDestroyProgress();

    MCNAPI void updateListenerState(float alpha);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    LevelRendererPlayer(
        ::IClientInstance&                                           clientInstance,
        ::std::shared_ptr<::OptionRegistry>                          options,
        ::Level&                                                     level,
        ::LevelRenderer&                                             levelRenderer,
        ::WeakEntityRef                                              localUser,
        ::Bedrock::NotNullNonOwnerPtr<::SoundPlayerInterface> const& soundPlayer,
        ::Bedrock::NotNullNonOwnerPtr<::TextureAtlas const> const&   terrainTexture,
        ::SoundMapping const&                                        sounds
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    LevelRendererPlayer& operator=(LevelRendererPlayer const&);
    LevelRendererPlayer();
    LevelRendererPlayer(LevelRendererPlayer const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static float getActorShadowOffset(::EntityContext const& entity);

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    static ::TextureUVCoordinateSet getDestructionParticlesTexture(::IRandom& random, ::Block const& block);

#if defined(LL_PLAT_A)
    MCNAPI static float getNightVisionScale(::Mob const& camera, float a);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(
        ::IClientInstance&                                           clientInstance,
        ::std::shared_ptr<::OptionRegistry>                          options,
        ::Level&                                                     level,
        ::LevelRenderer&                                             levelRenderer,
        ::WeakEntityRef                                              localUser,
        ::Bedrock::NotNullNonOwnerPtr<::SoundPlayerInterface> const& soundPlayer,
        ::Bedrock::NotNullNonOwnerPtr<::TextureAtlas const> const&   terrainTexture,
        ::SoundMapping const&                                        sounds
    );
#endif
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
    MCNAPI ::LevelRendererCameraType $getCameraType() const;

    MCNAPI void $frameUpdate(::ClientFrameUpdateContext& clientFrameUpdateContext);

    MCNAPI void $tickLevelRendererCamera();

    LL_PLATVAL_SC(MCNAPI, MCAPI) void $tickRain();

    LL_PLATVAL_SC(MCNAPI, MCAPI) void $onWillChangeDimension(::Player& player);

    MCNAPI void $onDimensionChanged(::Player& player);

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

    LL_PLATVAL_SC(MCNAPI, MCFOLD)
    void $renderBlockEntities(::BaseActorRenderContext& renderContext, bool renderAlphaLayer);

    MCNAPI void $updateViewArea(::LevelRenderPreRenderUpdateParameters const& levelRenderPreRenderUpdateParameters);

    MCNAPI ::NameTagRenderObjectCollection $extractNameTags(::ScreenContext& screenContext) const;

    MCNAPI void $callRenderNameTags(::ScreenContext& screenContext, ::ViewRenderObject const& renderObj, ::Font& font);

    MCNAPI ::CrackRenderObjectCollection $extractCracks(::ScreenContext& screenContext) const;

    MCNAPI void $callRenderCracks(::BaseActorRenderContext& renderContext, ::ViewRenderObject const& renderObj);

    MCNAPI bool $getForceFog(::Actor const& cameraActor) const;

#if defined(LL_PLAT_C)
    MCAPI void $setupFog(::ScreenContext& screenContext, float skyIntensityOverride);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $setupFog(::ScreenContext& screenContext, float const skyIntensityOverride);
#endif

    MCNAPI void $levelEvent(::SharedTypes::Legacy::LevelEvent type, ::Vec3 const& pos, int data);

    MCNAPI void $levelEvent(::SharedTypes::Legacy::LevelEvent type, ::CompoundTag const& data);

    MCNAPI void $addCameraListenerToRenderChunkCoordinator();

    MCNAPI void $notifyGeoChangedForAffectedEntities(::RenderChunkShared& renderChunkShared, uchar version);

    MCNAPI void $addTerrainParticleEffect(
        ::BlockPos const& pos,
        ::Block const&    block,
        ::Vec3 const&     emitterPosition,
        float             particleCount,
        float             velocityScalar,
        float             emitterRadius
    );

    MCNAPI void $addTerrainSlideEffect(
        ::BlockPos const& pos,
        ::Block const&    block,
        ::Vec3 const&     emitterPosition,
        float             particleCount,
        float             velocityScalar,
        float             emitterRadius
    );

    MCNAPI void $addBreakingItemParticleEffect(
        ::Vec3 const&                     pos,
        ::BreakingItemParticleData const& data,
        ::ResolvedItemIconInfo const&     textureInfo
    );

    MCNAPI void $addBiomeTintedParticleEffect(
        ::HashedString const&         effect,
        ::BlockPos const&             pos,
        ::Block const&                block,
        ::std::optional<::mce::Color> overrideColor
    );

    MCNAPI float $getUnderwaterVisionClarity();

    MCNAPI ::FogDefinition::DistanceSettingType $_getFogDistanceSettingType() const;

    MCNAPI ::FogDefinition::DensitySettingType $_getFogDensitySettingType() const;

    MCNAPI void $_releaseRespectiveResources();

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    void $queueRenderEntities(::LevelRenderPreRenderUpdateParameters const& levelRenderPreRenderUpdateParameters);

    LL_PLATVAL_SC(MCNAPI, MCAPI) void $renderEntityEffects(::BaseActorRenderContext& renderContext);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForEnableNonOwnerReferences();

    MCNAPI static void** $vftableForLevelListener();

    MCNAPI static void** $vftableForRegionListener();

    MCNAPI static void** $vftableForPlayerListener();
#endif
    // NOLINTEND
};

// virtual function this bases
// NOLINTBEGIN
// clang-format off
#if defined(LL_PLAT_C)
LL_VIRTUAL_THIS_BASE(::LevelRendererPlayer, $onWillChangeDimension, void(::Player&), ::PlayerListener);
#endif
// clang-format on
// NOLINTEND
