#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/renderer/helpers/shaderpacking/BlockLightingFlags.h"
#include "mc/deps/minecraft_renderer/renderer/MaterialPtr.h"

// auto generated forward declare list
// clang-format off
class Actor;
class BaseActorRenderContext;
class BlockPos;
class BlockSource;
class LightTexture;
class ResourceLocation;
class ScreenContext;
class Vec2;
class Vec4;
namespace LightPropagation { class LightVolumeManager; }
namespace mce { class ActorConstants; }
namespace mce { class Color; }
namespace mce { class RenderContext; }
struct Brightness;
struct BrightnessPair;
struct TextureUVCoordinateSet;
// clang-format on

class ActorShaderManager {
public:
    // member variables
    // NOLINTBEGIN
    ::mce::MaterialPtr mEntityMaterial;
    ::mce::MaterialPtr mTransparentEntityMaterial;
    ::mce::MaterialPtr mStaticMaterial;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ActorShaderManager();

    virtual ::mce::Color _getOverlayColor(::Actor& actor, float a) const;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ActorShaderManager();
#endif

    MCNAPI ::mce::MaterialPtr& getEntityMaterial();

    MCNAPI ::mce::MaterialPtr& getStaticMaterial();

    MCNAPI ::mce::MaterialPtr& getTransparentEntityMaterial();

#if defined(LL_PLAT_A)
    MCNAPI void setEntityConstantsNonStatic(
        ::mce::ActorConstants& entityConstants,
        ::mce::RenderContext&  renderContext,
        ::mce::Color const&    tileLightColor,
        ::Vec2 const&          tileLightColorUV,
        ::glm::vec4 const&     blockLightColor,
        ::mce::Color const&    overlay,
        ::mce::Color const&    changeColor,
        ::mce::Color const&    changeColor2,
        ::mce::Color const&    glintColor,
        ::Vec2 const&          glintUVScale,
        ::Vec4 const&          uvAnim,
        float                  uvOffset1,
        float                  uvOffset2,
        float                  uvRot1,
        float                  uvRot2
    ) const;
#endif

    MCNAPI void setupFoilShaderParameters(
        ::ScreenContext&                    screenContext,
        ::BaseActorRenderContext&           entityContext,
        ::Actor&                            entity,
        ::mce::Color const&                 changeColor,
        ::mce::Color const&                 changeColor2,
        ::Vec2 const&                       uvScale,
        float                               a,
        ::Brightness                        lightEmission,
        ::std::optional<::glm::vec3> const& lightEmissionColor,
        bool                                allowOverlay
    ) const;

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    void setupShaderParameters(
        ::ScreenContext&          screenContext,
        ::BaseActorRenderContext& entityContext,
        ::Actor&                  actor,
        float                     a
    ) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    ActorShaderManager() = default;
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI)
    static void setEntityConstants(
        ::mce::ActorConstants& entityConstants,
        ::mce::RenderContext&  renderContext,
        ::mce::Color const&    tileLightColor,
        ::Vec2 const&          tileLightColorUV,
        ::glm::vec4 const&     blockLightColor,
        ::mce::Color const&    overlay,
        ::mce::Color const&    changeColor,
        ::mce::Color const&    changeColor2,
        ::mce::Color const&    glintColor,
        ::Vec2 const&          glintUVScale,
        ::Vec4 const&          uvAnim,
        float                  uvOffset1,
        float                  uvOffset2,
        float                  uvRot1,
        float                  uvRot2
    );

    MCNAPI static void setupFoilShaderParameters(
        ::ScreenContext&    screenContext,
        ::mce::Color const& overlay,
        ::mce::Color const& changeColor,
        ::mce::Color const& changeColor2,
        ::Vec2 const&       uvScale
    );

    MCNAPI static void setupFoilShaderParameters(::ScreenContext& screenContext, ::TextureUVCoordinateSet const& icon);

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    static void setupShaderParameters(
        ::ScreenContext&          screenContext,
        ::BaseActorRenderContext& entityContext,
        ::Actor&                  entity,
        ::mce::Color const&       overlay,
        ::mce::Color const&       changeColor,
        ::mce::Color const&       changeColor2,
        ::Vec4 const&             uvAnim,
        float                     br,
        float,
        bool isEnchanted
    );

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    static void setupShaderParameters(
        ::ScreenContext&                    screenContext,
        ::BaseActorRenderContext&           entityContext,
        ::Actor&                            entity,
        ::mce::Color const&                 overlay,
        ::mce::Color const&                 changeColor,
        ::mce::Color const&                 changeColor2,
        ::mce::Color const&                 glintColor,
        float                               uvOffset1,
        float                               uvOffset2,
        float                               uvRot1,
        float                               uvRot2,
        ::Vec2 const&                       glintUVScale,
        ::Vec4 const&                       uvAnim,
        float                               br,
        ::Brightness                        lightEmission,
        ::std::optional<::glm::vec3> const& lightEmissionColor
    );

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    static void setupShaderParameters(
        ::ScreenContext&          screenContext,
        ::BaseActorRenderContext& entityContext,
        ::Actor&                  entity,
        ::mce::Color const&       overlay,
        ::mce::Color const&       tintColor,
        ::mce::Color const&       tintColor2,
        float,
        ::Brightness                        lightEmission,
        ::std::optional<::glm::vec3> const& lightEmissionColor
    );

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    static void setupShaderParameters(
        ::ScreenContext&          screenContext,
        ::BaseActorRenderContext& entityContext,
        ::Actor&                  actor,
        ::mce::Color const&       overlay,
        float,
        ::Vec4 const& uvAnim
    );

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    static void setupShaderParameters(
        ::ScreenContext&          screenContext,
        ::BaseActorRenderContext& entityContext,
        ::Actor&                  actor,
        ::mce::Color const&       overlay,
        float,
        ::Brightness                        lightEmission,
        ::std::optional<::glm::vec3> const& lightEmissionColor
    );

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    static void setupShaderParameters(
        ::ScreenContext&    screenContext,
        ::BlockSource&      source,
        ::BlockPos const&   pos,
        ::mce::Color const& changeColor,
        ::mce::Color const& changeColor2,
        float,
        ::LightTexture&                                                lightTexture,
        ::std::weak_ptr<::LightPropagation::LightVolumeManager> const& lightVolumeManager,
        ::Vec2 const&                                                  uvScale,
        bool                                                           ignoreLighting,
        ::Brightness                                                   lightEmission,
        ::std::optional<::glm::vec3> const&                            lightEmissionColor
    );

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    static void setupShaderParameters(
        ::ScreenContext&                                               screenContext,
        ::BlockSource&                                                 source,
        ::BlockPos const&                                              pos,
        float                                                          a,
        bool                                                           ignoreLighting,
        ::LightTexture&                                                lightTexture,
        ::std::weak_ptr<::LightPropagation::LightVolumeManager> const& lightVolumeManager,
        ::Vec2 const&                                                  uvScale,
        ::Vec4 const&                                                  uvAnim,
        ::shaderpacking::BlockLightingFlags                            flags
    );

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    static void setupShaderParameters(
        ::ScreenContext&        screenContext,
        ::BlockSource&          source,
        ::BrightnessPair const& lightColorUV,
        ::glm::vec4 const&      blockLightColor,
        float,
        bool            ignoreLighting,
        ::LightTexture& lightTexture,
        ::Vec2 const&   uvScale,
        ::Vec4 const&   uvAnim
    );

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    static void setupShaderParameters(
        ::ScreenContext&    screenContext,
        ::mce::Color const& overlay,
        ::mce::Color const& changeColor,
        ::mce::Color const& changeColor2
    );

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    static void setupShaderParameters(
        ::ScreenContext&    screenContext,
        ::mce::Color const& overlay,
        ::mce::Color const& changeColor,
        ::mce::Color const& changeColor2,
        ::mce::Color const& glintColor,
        float               uvOffset1,
        float               uvOffset2,
        float               uvRot1,
        float               uvRot2,
        ::Vec2 const&       glintUVScale,
        ::Vec4 const&       uvAnim,
        float
    );

#if defined(LL_PLAT_A)
    MCNAPI static void setupShaderParameters(
        ::ScreenContext&    screenContext,
        float               br,
        ::mce::Color const& overlayColor,
        bool                dimensionHasCeiling,
        bool                useHostInjectedLight
    );
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::ResourceLocation const& GLINT_ACTOR_TEXTURE_LOCATION();

    MCNAPI static ::ResourceLocation const& GLINT_ITEM_TEXTURE_LOCATION();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI)::mce::Color $_getOverlayColor(::Actor& actor, float a) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
