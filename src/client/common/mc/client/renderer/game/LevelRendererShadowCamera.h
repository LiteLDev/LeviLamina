#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/renderer/game/LevelRendererCameraListeners.h"
#include "mc/client/renderer/game/LevelRendererCameraType.h"
#include "mc/deps/minecraft_renderer/game/LevelCullerType.h"

// auto generated forward declare list
// clang-format off
class BaseActorRenderContext;
class IClientInstance;
class Level;
class LevelRenderer;
class OptionRegistry;
class Player;
class ScreenContext;
#if defined(LL_PLAT_C)
class Vec3;
#endif
class WeakEntityRef;
namespace mce::framebuilder { struct ShadowParameters; }
struct LevelRenderPreRenderUpdateParameters;
struct ShadowCascadeState;
#if defined(LL_PLAT_A)
struct ShadowRenderingParameters;
#endif
// clang-format on

class LevelRendererShadowCamera : public ::LevelRendererCameraListeners {
public:
    // LevelRendererShadowCamera inner types define
    enum class QueueShadowRenders : int {
        DoNotQueue  = 0,
        ShouldQueue = 1,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 248> mUnk518a13;
    ::ll::UntypedStorage<4, 12>  mUnk71d99f;
    ::ll::UntypedStorage<4, 12>  mUnka2114d;
    ::ll::UntypedStorage<4, 4>   mUnk73ff59;
    ::ll::UntypedStorage<4, 4>   mUnk6ff6a6;
    ::ll::UntypedStorage<8, 24>  mUnka0dbb8;
    ::ll::UntypedStorage<8, 8>   mUnkfb2114;
    ::ll::UntypedStorage<8, 8>   mUnk9bc700;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::LevelRendererCameraType getCameraType() const /*override*/;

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

    virtual void queueRenderEntities(
        ::LevelRenderPreRenderUpdateParameters const& levelRenderPreRenderUpdateParameters
    ) /*override*/;

    virtual void setupViewArea() /*override*/;

    virtual void
    setViewArea(::LevelRenderPreRenderUpdateParameters const& levelRenderPreRenderUpdateParameters) /*override*/;

    virtual void
    updateViewArea(::LevelRenderPreRenderUpdateParameters const& levelRenderPreRenderUpdateParameters) /*override*/;

    virtual void onDimensionChanged(::Player& player) /*override*/;

    virtual void addCameraListenerToRenderChunkCoordinator() /*override*/;

#if defined(LL_PLAT_C)
    virtual void updateLevelCullerType(::LevelCullerType newLevelCullerType) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void updateLevelCullerType(::LevelCullerType const newLevelCullerType) /*override*/;
#endif

    virtual ~LevelRendererShadowCamera() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void _calculatePlayerShadowMap(
        ::mce::framebuilder::ShadowParameters const& shadowParameters,
        ::Vec3 const&                                lightSourceDir
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::ShadowRenderingParameters const& getRenderingParameters() const;
#endif

    MCNAPI void setupCamera(
        ::glm::vec3 const&                              direction,
        float                                           angle,
        float                                           perpendicularAngle,
        float                                           fov,
        float                                           aspectRatio,
        ::glm::mat4x4 const&                            playerView,
        ::glm::mat4x4 const&                            playerProj,
        ::glm::vec3 const&                              playerPosition,
        ::mce::framebuilder::ShadowParameters const&    shadowParameters,
        ::ShadowCascadeState&                           shadowCascadeState,
        ::LevelRendererShadowCamera::QueueShadowRenders shouldQueueShadowRenders
    );

    MCNAPI void setupCloudCamera(
        float                                        angle,
        float                                        perpendicularAngle,
        ::glm::mat4x4 const&                         playerView,
        ::glm::mat4x4 const&                         playerProj,
        ::glm::vec3 const&                           playerPosition,
        ::mce::framebuilder::ShadowParameters const& shadowParameters,
        ::ShadowCascadeState&                        shadowCascadeState
    );
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    LevelRendererShadowCamera(
        ::IClientInstance&,
        ::std::shared_ptr<::OptionRegistry>,
        ::Level&,
        ::LevelRenderer&,
        ::WeakEntityRef
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    LevelRendererShadowCamera& operator=(LevelRendererShadowCamera const&);
    LevelRendererShadowCamera();
    LevelRendererShadowCamera(LevelRendererShadowCamera const&);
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

    MCNAPI void $renderBlockEntities(::BaseActorRenderContext& renderContext, bool renderAlphaLayer);

    MCNAPI void
    $queueRenderEntities(::LevelRenderPreRenderUpdateParameters const& levelRenderPreRenderUpdateParameters);

    MCNAPI void $setupViewArea();

    MCNAPI void $setViewArea(::LevelRenderPreRenderUpdateParameters const& levelRenderPreRenderUpdateParameters);

    MCNAPI void $updateViewArea(::LevelRenderPreRenderUpdateParameters const& levelRenderPreRenderUpdateParameters);

    MCNAPI void $onDimensionChanged(::Player& player);

    MCNAPI void $addCameraListenerToRenderChunkCoordinator();

#if defined(LL_PLAT_C)
    MCNAPI void $updateLevelCullerType(::LevelCullerType newLevelCullerType);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $updateLevelCullerType(::LevelCullerType const newLevelCullerType);
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForLevelListener();

    MCNAPI static void** $vftableForRegionListener();

    MCNAPI static void** $vftableForPlayerListener();
#endif
    // NOLINTEND
};
