#pragma once

#include "mc/_HeaderOutputPredefine.h"
#include "mc/client/renderer/actor/DataDrivenRenderer_tempComponent.h"

// auto generated inclusion list
#include "mc/client/renderer/actor/ActorRenderer.h"
#include "mc/client/renderer/actor/DataDrivenRendererLifecycle.h"
#if defined(LL_PLAT_A)
#include "mc/client/renderer/actor/V2TempComponentRequirements.h"
#endif
#include "mc/deps/core/string/HashedString.h"
#include "mc/deps/minecraft_renderer/renderer/TexturePtr.h"
#include "mc/util/molang/ExpressionNode.h"

// auto generated forward declare list
// clang-format off
class AABB;
class Actor;
class ActorRenderData;
class ActorResourceDefinition;
class BaseActorRenderContext;
class BlockTessellator;
#if defined(LL_PLAT_A)
class DataDrivenModel;
#endif
class DataDrivenRenderer_tempComponent;
class RenderParams;
class Vec3;
namespace Bedrock { template <typename T0> class small_vector_base; }
namespace mce { class TextureGroup; }
// clang-format on

class DataDrivenRenderer : public ::ActorRenderer {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::std::unique_ptr<::DataDrivenRenderer_tempComponent>> mTempComponents;
    ::HashedString const                                                 mName;
    bool const                                                           mIsAttachable;
    ::mce::TexturePtr                                                    mDefaultSkin;
    ::ExpressionNode                                                     mUpdateBonesAndEffectsIfOffScreen;
    ::ExpressionNode                                                     mUpdateEffectsIfOffScreen;
    ::ExpressionNode                                                     mHideHeldItems;
    ::DataDrivenRendererLifecycle const                                  mLifecycle;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void getLeashOffsets(
        ::Actor& actor,
        float,
        float,
        float,
        bool                                  legacyOffset,
        ::Bedrock::small_vector_base<::Vec3>& output
    ) const /*override*/;

    virtual void render(::BaseActorRenderContext& renderContext, ::ActorRenderData& actorRenderData) /*override*/;

    virtual void
    renderEffects(::BaseActorRenderContext& renderContext, ::ActorRenderData& actorRenderData) /*override*/;

    virtual ::AABB getRenderBounds(::Actor const& entity) const /*override*/;

    virtual void addAdditionalRenderingIfNeeded(::std::shared_ptr<::mce::TextureGroup> textureGroup) /*override*/;

#if defined(LL_PLAT_C)
    virtual void setIsOnScreen(::Actor& actor, bool isOnScreen, float distance) const /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void setIsOnScreen(::Actor& actor, bool const isOnScreen, float distance) const;
#endif

    virtual bool shouldUpdateBonesAndEffectsIfOffScreen(::RenderParams& renderParams) const /*override*/;

    virtual bool shouldUpdateEffectsIfOffScreen(::RenderParams& renderParams) const /*override*/;

    virtual bool shouldHideHeldItems(::RenderParams& renderParams) const /*override*/;

    virtual ~DataDrivenRenderer() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI DataDrivenRenderer(
        ::std::shared_ptr<::ActorResourceDefinition> definition,
        ::std::shared_ptr<::mce::TextureGroup>       textureGroup,
        ::DataDrivenRendererLifecycle                lifecycle
    );

    MCNAPI void addGuardianAdditionalRendering();

    MCNAPI void addHumanoidAdditionalRendering(::std::shared_ptr<::mce::TextureGroup> textureGroup);

    MCNAPI void addMinecartAdditionalRendering(::BlockTessellator& commonBlockRenderer);

#if defined(LL_PLAT_A)
    MCNAPI bool armorHidden() const;

    MCNAPI bool attachablesEnabled() const;

    MCNAPI ::DataDrivenModel& getModel();

    MCNAPI ::DataDrivenModel const& getModel() const;

    MCNAPI ::std::shared_ptr<::DataDrivenModel> getModelShared();

    MCNAPI ::V2TempComponentRequirements getV2TempComponentRequirement() const;

    MCNAPI bool hasIndependentLifecycle() const;

    MCNAPI bool isAttachable() const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DataDrivenRenderer();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void getLeashOffsets(::Actor& actor, bool legacyOffset, ::Bedrock::small_vector_base<::Vec3>& output);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::shared_ptr<::ActorResourceDefinition> definition,
        ::std::shared_ptr<::mce::TextureGroup>       textureGroup,
        ::DataDrivenRendererLifecycle                lifecycle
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
    MCNAPI void $getLeashOffsets(
        ::Actor& actor,
        float,
        float,
        float,
        bool                                  legacyOffset,
        ::Bedrock::small_vector_base<::Vec3>& output
    ) const;

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    void $render(::BaseActorRenderContext& renderContext, ::ActorRenderData& actorRenderData);

    MCNAPI void $renderEffects(::BaseActorRenderContext& renderContext, ::ActorRenderData& actorRenderData);

    MCNAPI ::AABB $getRenderBounds(::Actor const& entity) const;

    MCNAPI void $addAdditionalRenderingIfNeeded(::std::shared_ptr<::mce::TextureGroup> textureGroup);

#if defined(LL_PLAT_C)
    MCNAPI void $setIsOnScreen(::Actor& actor, bool isOnScreen, float distance) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $setIsOnScreen(::Actor& actor, bool const isOnScreen, float distance) const;
#endif

    MCNAPI bool $shouldUpdateBonesAndEffectsIfOffScreen(::RenderParams& renderParams) const;

    MCNAPI bool $shouldUpdateEffectsIfOffScreen(::RenderParams& renderParams) const;

    MCNAPI bool $shouldHideHeldItems(::RenderParams& renderParams) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
