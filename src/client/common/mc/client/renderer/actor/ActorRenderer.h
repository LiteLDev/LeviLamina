#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/renderer/BaseActorRenderer.h"
#include "mc/deps/minecraft_renderer/renderer/MaterialPtr.h"
#include "mc/deps/minecraft_renderer/renderer/TexturePtr.h"
#include "mc/world/phys/AABB.h"

// auto generated forward declare list
// clang-format off
class Actor;
class ActorRenderData;
class BaseActorRenderContext;
class Model;
class RenderParams;
class Vec2;
class Vec3;
namespace Bedrock { template <typename T0> class small_vector_base; }
#if defined(LL_PLAT_C)
namespace mce { class Mesh; }
#endif
namespace mce { class TextureGroup; }
struct ActorTextureInfo;
struct ActorUniqueID;
struct RopePoints;
// clang-format on

class ActorRenderer : public ::BaseActorRenderer, public ::std::enable_shared_from_this<::ActorRenderer> {
public:
    // ActorRenderer inner types declare
    // clang-format off
    struct LeashPins;
    // clang-format on

    // ActorRenderer inner types define
    struct LeashPins {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 12> mUnkc5b67d;
        ::ll::UntypedStorage<4, 12> mUnk8e4a75;
        ::ll::UntypedStorage<4, 12> mUnk76f2a7;
        ::ll::UntypedStorage<4, 12> mUnk3be9f6;
        ::ll::UntypedStorage<4, 12> mUnk65c09b;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        LeashPins& operator=(LeashPins const&);
        LeashPins();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    bool                                   mRenderingInventory;
    bool const                             mHasWaterHole;
    ::mce::MaterialPtr                     mEntityAlphatestMaterial;
    ::mce::MaterialPtr                     mEntityAlphatestGlintMaterial;
    ::mce::TexturePtr                      mGlintTexture;
    ::mce::TexturePtr                      mAtlasTexture;
    ::std::shared_ptr<::mce::TextureGroup> mTextureGroup;
    ::AABB                                 mBaseRenderBounds;
    ::std::shared_ptr<::Model>             mModel;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ActorRenderer() /*override*/;

    virtual void render(::BaseActorRenderContext& renderContext, ::ActorRenderData& actorRenderData) = 0;

    virtual void renderDebug(::BaseActorRenderContext& renderContext, ::ActorRenderData& entityRenderData);

    virtual void renderEffects(::BaseActorRenderContext& renderContext, ::ActorRenderData& actorRenderData);

    virtual void renderLeash(::BaseActorRenderContext& renderContext, ::ActorRenderData& entityRenderData);

    virtual void renderWaterHole(::BaseActorRenderContext& renderContext, ::ActorRenderData& entityRenderData);

    virtual void addAdditionalRenderingIfNeeded(::std::shared_ptr<::mce::TextureGroup> textureGroup);

    virtual ::AABB getRenderBounds(::Actor const& entity) const;

    virtual void getLeashOffsets(
        ::Actor&,
        float                                 yRot,
        float                                 yRotPrev,
        float                                 a,
        bool                                  legacyOffset,
        ::Bedrock::small_vector_base<::Vec3>& output
    ) const;

    virtual void setIsOnScreen(::Actor& actor, bool isOnScreen, float distance) const;

    virtual bool shouldUpdateBonesAndEffectsIfOffScreen(::RenderParams& renderParams) const;

    virtual bool shouldUpdateEffectsIfOffScreen(::RenderParams& renderParams) const;

    virtual bool shouldHideHeldItems(::RenderParams& renderParams) const;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ActorRenderer(
        ::std::shared_ptr<::Model>             model,
        ::std::shared_ptr<::mce::TextureGroup> textureGroup,
        ::Vec2 const&                          renderDim,
        ::Vec3 const&                          renderDimOffset,
        bool                                   hasWaterHole
    );

    MCNAPI ActorRenderer(
        ::std::shared_ptr<::mce::TextureGroup> textureGroup,
        ::Vec2 const&                          renderDim,
        ::Vec3 const&                          renderDimOffset,
        bool                                   hasWaterHole
    );

#if defined(LL_PLAT_A)
    MCNAPI ::mce::TexturePtr getAtlasTexture();

    MCNAPI ::Model* getModel();
#endif

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    void renderGui(::BaseActorRenderContext& renderContext, ::ActorRenderData& actorRenderData);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ActorRenderer();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static void _addLeashPinToOutput(
        ::Vec3 const&                                             fromLeashes,
        ::Vec3 const&                                             toLeashes,
        ::Actor const&                                            actor,
        ::Actor const*                                            roper,
        ::ActorUniqueID                                           roperID,
        uint64                                                    ropeIndex,
        float                                                     actorFrameAlpha,
        ::Bedrock::small_vector_base<::ActorRenderer::LeashPins>& output
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI static void _addLeashPinToOutput(
        ::Vec3 const&                                             fromLeashes,
        ::Vec3 const&                                             toLeashes,
        ::Actor const&                                            actor,
        ::Actor const*                                            roper,
        ::ActorUniqueID const                                     roperID,
        uint64 const                                              ropeIndex,
        float const                                               actorFrameAlpha,
        ::Bedrock::small_vector_base<::ActorRenderer::LeashPins>& output
    );
#endif

    MCNAPI static void _drawRopeRange(
        ::BaseActorRenderContext& renderContext,
        int                       begin,
        int                       end,
        ::Vec3 const&             basisX,
        ::Vec3 const&             basisY,
        ::Vec3 const&             deltaNorm,
        ::RopePoints const&       nodes,
        ::mce::TexturePtr&        tex,
        float                     a,
        ::Vec3*                   startPoint,
        ::Vec3*                   endPoint
    );

#if defined(LL_PLAT_C)
    MCNAPI static void _getLeashPins(
        float                                                     actorFrameAlpha,
        ::BaseActorRenderContext&                                 renderContext,
        ::Actor&                                                  actor,
        ::Bedrock::small_vector_base<::ActorRenderer::LeashPins>& output,
        ::Bedrock::small_vector_base<::Vec3>&                     leashFromOffsets
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI static void _getLeashPins(
        float const                                               actorFrameAlpha,
        ::BaseActorRenderContext&                                 renderContext,
        ::Actor&                                                  actor,
        ::Bedrock::small_vector_base<::ActorRenderer::LeashPins>& output,
        ::Bedrock::small_vector_base<::Vec3>&                     leashFromOffsets
    );
#endif

    MCNAPI static bool isDitheringEnabled(::BaseActorRenderContext const& renderContext, ::Actor const& actor);

    MCNAPI static void renderDebugAttachPos(int renderAttachPos, ::Actor const& mob);

    MCNAPI static void renderFlame(::BaseActorRenderContext& renderContext, ::ActorRenderData& entityRenderData);

    MCNAPI static void renderLeash(
        ::BaseActorRenderContext&                                 renderContext,
        ::ActorRenderData&                                        entityRenderData,
        ::Bedrock::small_vector_base<::ActorRenderer::LeashPins>& allLeashPins
    );

    MCNAPI static void resetTextures();

#if defined(LL_PLAT_A)
    MCNAPI static bool shouldRenderLeash(::Actor& entity, bool ignoreLighting);
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::Vec2 const& DEFAULT_RENDER_BOUNDS();

#if defined(LL_PLAT_C)
    MCNAPI static ::mce::MaterialPtr& mFlameMaterial();

    MCNAPI static ::mce::Mesh& mFlameMesh();
#endif

    MCNAPI static ::ActorTextureInfo& mFlameTexture();

#if defined(LL_PLAT_C)
    MCNAPI static ::mce::MaterialPtr& mLeashMat();

    MCNAPI static ::mce::TexturePtr& mLeashTexture();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::shared_ptr<::Model>             model,
        ::std::shared_ptr<::mce::TextureGroup> textureGroup,
        ::Vec2 const&                          renderDim,
        ::Vec3 const&                          renderDimOffset,
        bool                                   hasWaterHole
    );

    MCNAPI void* $constructor(
        ::std::shared_ptr<::mce::TextureGroup> textureGroup,
        ::Vec2 const&                          renderDim,
        ::Vec3 const&                          renderDimOffset,
        bool                                   hasWaterHole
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
    MCNAPI void $renderDebug(::BaseActorRenderContext& renderContext, ::ActorRenderData& entityRenderData);

    LL_PLATVAL_SC(MCNAPI, MCFOLD)
    void $renderEffects(::BaseActorRenderContext& renderContext, ::ActorRenderData& actorRenderData);

    MCNAPI void $renderLeash(::BaseActorRenderContext& renderContext, ::ActorRenderData& entityRenderData);

    MCNAPI void $renderWaterHole(::BaseActorRenderContext& renderContext, ::ActorRenderData& entityRenderData);

    MCNAPI void $addAdditionalRenderingIfNeeded(::std::shared_ptr<::mce::TextureGroup> textureGroup);

    MCNAPI ::AABB $getRenderBounds(::Actor const& entity) const;

    MCNAPI void $getLeashOffsets(
        ::Actor&,
        float                                 yRot,
        float                                 yRotPrev,
        float                                 a,
        bool                                  legacyOffset,
        ::Bedrock::small_vector_base<::Vec3>& output
    ) const;

    MCNAPI void $setIsOnScreen(::Actor& actor, bool isOnScreen, float distance) const;

    MCNAPI bool $shouldUpdateBonesAndEffectsIfOffScreen(::RenderParams& renderParams) const;

    MCNAPI bool $shouldUpdateEffectsIfOffScreen(::RenderParams& renderParams) const;

    MCNAPI bool $shouldHideHeldItems(::RenderParams& renderParams) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
