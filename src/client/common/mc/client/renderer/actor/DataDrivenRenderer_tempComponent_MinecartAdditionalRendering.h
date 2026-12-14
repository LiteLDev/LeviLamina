#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/renderer/actor/DataDrivenRenderer_tempComponent.h"
#include "mc/deps/minecraft_renderer/renderer/MaterialPtr.h"
#include "mc/deps/minecraft_renderer/renderer/TexturePtr.h"

// auto generated forward declare list
// clang-format off
class ActorRenderData;
class BaseActorRenderContext;
class BlockTessellator;
class DataDrivenRenderer;
class RenderParams;
// clang-format on

class DataDrivenRenderer_tempComponent_MinecartAdditionalRendering : public ::DataDrivenRenderer_tempComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::std::weak_ptr<::DataDrivenRenderer> mRenderer;
    ::BlockTessellator&                   mBlockTessellator;
    ::mce::MaterialPtr                    mBeamMaterial;
    ::mce::TexturePtr                     mBeamTexture;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void preRender(
        ::BaseActorRenderContext& renderContext,
        ::ActorRenderData&        actorRenderData,
        ::RenderParams&           renderParams
    ) /*override*/;

    virtual void render(
        ::BaseActorRenderContext& renderContext,
        ::ActorRenderData&        actorRenderData,
        ::RenderParams&           renderParams
    ) /*override*/;

    virtual ~DataDrivenRenderer_tempComponent_MinecartAdditionalRendering() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    DataDrivenRenderer_tempComponent_MinecartAdditionalRendering(
        ::std::shared_ptr<::DataDrivenRenderer>,
        ::BlockTessellator&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DataDrivenRenderer_tempComponent_MinecartAdditionalRendering&
    operator=(DataDrivenRenderer_tempComponent_MinecartAdditionalRendering const&);
    DataDrivenRenderer_tempComponent_MinecartAdditionalRendering();
    DataDrivenRenderer_tempComponent_MinecartAdditionalRendering(
        DataDrivenRenderer_tempComponent_MinecartAdditionalRendering const&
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
    MCNAPI void $preRender(
        ::BaseActorRenderContext& renderContext,
        ::ActorRenderData&        actorRenderData,
        ::RenderParams&           renderParams
    );

    MCNAPI void
    $render(::BaseActorRenderContext& renderContext, ::ActorRenderData& actorRenderData, ::RenderParams& renderParams);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
