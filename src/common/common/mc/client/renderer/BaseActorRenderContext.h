#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_S)
#include "mc/client/renderer/HistoricalFrameTimes.h"
#include "mc/deps/core/math/Vec3.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/minecraft_renderer/resources/OffscreenCaptureDescription.h"
#include "mc/world/phys/AABB.h"
#endif

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class Actor;
#endif
#if !defined(LL_PLAT_S)
class ActorBlockRenderer;
class ActorRenderDispatcher;
class BlockActorRenderDispatcher;
class DataDrivenRenderer;
class DataDrivenRendererRegistry;
class FontHandle;
class HashedString;
class HudIconActorRenderer;
class IClientInstance;
class IMinecraftGame;
#endif
#if defined(LL_PLAT_A)
class IOptionRegistry;
class IVanillaRenderBlockActorComponent;
#endif
#if !defined(LL_PLAT_S)
class ItemInHandRenderer;
class ItemRenderer;
#endif
#if defined(LL_PLAT_A)
class LightTexture;
class MatrixStack;
#endif
#if !defined(LL_PLAT_S)
class ParticleSystemEngine;
class ScreenContext;
class SortedMeshDrawList;
#endif
#if defined(LL_PLAT_A)
class Tessellator;
class Vec2;
#endif
#if !defined(LL_PLAT_S)
namespace LightPropagation { class LightVolumeManager; }
namespace brstd { template <typename T0> class copyable_function; }
#endif
#if defined(LL_PLAT_A)
namespace mce { class TextureGroup; }
#endif
#if !defined(LL_PLAT_S)
struct DataDrivenRendererContinuousData;
#endif
// clang-format on

class BaseActorRenderContext {
public:
    // BaseActorRenderContext inner types declare
    // clang-format off
#if !defined(LL_PLAT_S)
    struct Impl;
#endif
    // clang-format on

    // BaseActorRenderContext inner types define
#if !defined(LL_PLAT_S)
    using ResetToken = ::gsl::final_action<::brstd::copyable_function<void()>>;

    struct Impl {
    public:
        // member variables
        // NOLINTBEGIN
        ::OffscreenCaptureDescription mOffscreenCaptureDescription;
        ::Vec3                        mCameraTargetPosition;
        ::Vec3                        mCameraPosition;
        ::AABB                        mWorldClipRegion;
        ::HistoricalFrameTimes        mHistoricalFrameTimes;
        // NOLINTEND
    };
#endif

public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    float                                                   mNumEntitiesRenderedThisFrame;
    float                                                   mLastFrameTime;
    ::SortedMeshDrawList*                                   mSortedMeshDrawList;
    ::IClientInstance&                                      mClientInstance;
    ::IMinecraftGame&                                       mMinecraftGame;
    ::ScreenContext&                                        mScreenContext;
    ::BlockActorRenderDispatcher&                           mBlockEntityRenderDispatcher;
    ::std::shared_ptr<::ActorRenderDispatcher>              mEntityRenderDispatcher;
    ::ActorBlockRenderer&                                   mEntityBlockRenderer;
    ::ItemInHandRenderer&                                   mItemInHandRenderer;
    ::ItemRenderer&                                         mItemRenderer;
    ::HudIconActorRenderer&                                 mHudIconActorRenderer;
    ::std::weak_ptr<::LightPropagation::LightVolumeManager> mLightVolumeManager;
    ::ParticleSystemEngine*                                 mParticleSystemEngine;
    ::DataDrivenRendererRegistry const*                     mProcessedV2DataDrivenRenderers;
    ::DataDrivenRendererContinuousData*                     mV2DataDrivenContinuousData;
    bool                                                    mV2ShouldRenderActorsWithAttachables;
    ::std::optional<int64>                                  mRenderUniqueIdOverride;
    ::std::unique_ptr<::BaseActorRenderContext::Impl>       mImpl;
    float const                                             mFrameAlpha;
    float                                                   mActorDitheringMaxDistance;
    bool                                                    mIsOnScreen;
    bool                                                    mUpdateBonesAndEffects;
    bool                                                    mUpdateEffects;
    bool                                                    mIgnoresLighting;
    bool                                                    mForceLightingOn;
    bool                                                    mIsRenderingOnMap;
#endif
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    virtual ~BaseActorRenderContext();
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCAPI, MCNAPI) BaseActorRenderContext(::ScreenContext& screenContext, ::IClientInstance& clientInstance, ::IMinecraftGame& minecraftGame);
#endif

#if defined(LL_PLAT_A)
    MCNAPI float getActorDitheringMaxDistance() const;

    MCNAPI ::BlockActorRenderDispatcher& getBlockEntityRenderDispatcher();

    MCNAPI ::Actor* getCameraActor();

    MCNAPI ::Vec3 const& getCameraPosition() const;

    MCNAPI ::Vec2 getCameraRotation(float const a) const;

    MCNAPI ::Vec3 const& getCameraTargetPosition() const;

    MCNAPI ::IClientInstance& getClient();

    MCNAPI ::IClientInstance const& getClient() const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ::std::shared_ptr<::DataDrivenRenderer> getDataDrivenRenderer(::HashedString const& rendererName) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::ActorBlockRenderer& getEntityBlockRenderer();

    MCNAPI ::std::shared_ptr<::ActorRenderDispatcher> getEntityRenderDispatcher();
#endif

#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCAPI, MCNAPI)::Bedrock::NotNullNonOwnerPtr<::FontHandle const> getFontHandle();
#endif

#if defined(LL_PLAT_A)
    MCNAPI float getFrameAlpha(::Actor const& actor) const;

    MCNAPI float getFrameAlpha(::Actor const* actor) const;

    MCNAPI float getFrameAlpha(::IVanillaRenderBlockActorComponent const& renderComponent) const;

    MCNAPI ::HistoricalFrameTimes const& getHistoricalFrameTimes() const;

    MCNAPI ::HudIconActorRenderer& getHudIconActorRenderer();

    MCNAPI ::ItemInHandRenderer& getItemInHandRenderer();

    MCNAPI ::ItemRenderer& getItemRenderer();

    MCNAPI ::LightTexture* getLightTexture() const;

    MCNAPI ::std::weak_ptr<::LightPropagation::LightVolumeManager> getLightVolumeManager() const;

    MCNAPI ::OffscreenCaptureDescription const& getOffscreenCaptureDescription() const;

    MCNAPI ::IOptionRegistry& getOptions();

    MCNAPI ::ParticleSystemEngine* getParticleSystemEngine();

    MCNAPI ::MatrixStack& getProjectionMatrix();

    MCNAPI ::std::optional<int64> getRenderUniqueIdOverride() const;

    MCNAPI ::ScreenContext& getScreenContext() const;

    MCNAPI ::Tessellator& getTessellator();

    MCNAPI ::std::shared_ptr<::mce::TextureGroup> getTextureGroup();

    MCNAPI ::DataDrivenRendererContinuousData* getV2ContinuousData();

    MCNAPI ::DataDrivenRendererRegistry const* getV2DataDrivenRendererRegistry() const;

    MCNAPI bool getV2ShouldRenderActorsWithAttachables() const;

    MCNAPI ::MatrixStack& getViewMatrix();

    MCNAPI ::MatrixStack& getWorldMatrix();

    MCNAPI bool isDeferredUpscaling() const;

    MCNAPI bool isForceLightingOn() const;

    MCNAPI bool isIgnoringLighting() const;

    MCNAPI bool isLightingOff() const;

    MCNAPI bool isRenderingOnMap() const;

    MCNAPI bool isSimple();

    MCNAPI ::gsl::final_action<::brstd::copyable_function<void()>> overrideIgnoreLighting(bool state);

    MCNAPI ::BaseActorRenderContext overrideScreenContext(::ScreenContext& screenContext) const;

    MCNAPI void setActorDitheringMaxDistance(float maxDitheringDistance);

    MCNAPI void setCameraPosition(::Vec3 const& value);

    MCNAPI void setCameraTargetPosition(::Vec3 const& value);

    MCNAPI void setForceLightingOn(bool state);

    MCNAPI void setHistoricalFrameTimes(::HistoricalFrameTimes const& historicalFrameTimes);

    MCNAPI void setIgnoreLighting(bool state);

    MCNAPI void setIsOnScreen(bool);

    MCNAPI void setOffscreenCaptureDescription(::OffscreenCaptureDescription const& captureDescription);

    MCNAPI void setRenderUniqueIdOverride(::std::optional<int64> uniqueId);

    MCNAPI void setRenderUniqueIdOverride(int64 uniqueId);

    MCNAPI void setRenderingOnMap(bool state);

    MCNAPI void setUpdateBonesAndEffects(bool shouldUpdateBonesAndEffects);

    MCNAPI void setUpdateEffects(bool shouldUpdateEffects);

    MCNAPI void setWorldClipRegion(::AABB const& region);

    MCNAPI bool shouldUpdateBonesAndEffects() const;

    MCNAPI bool shouldUpdateEffects() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    BaseActorRenderContext(::BaseActorRenderContext&&) = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    BaseActorRenderContext();
#endif

#if !defined(LL_PLAT_S)
    BaseActorRenderContext& operator=(BaseActorRenderContext const&);
    BaseActorRenderContext();
    BaseActorRenderContext(BaseActorRenderContext const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void* $constructor(
        ::ScreenContext&   screenContext,
        ::IClientInstance& clientInstance,
        ::IMinecraftGame&  minecraftGame
    );
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    LL_PLATVAL_SC(MCNAPI, MCAPI) void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
