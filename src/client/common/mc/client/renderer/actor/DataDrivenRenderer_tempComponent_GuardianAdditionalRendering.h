#pragma once

#include "mc/_HeaderOutputPredefine.h"
#if defined(LL_PLAT_A)
#include "mc/client/model/models/DataDrivenModel.h"
#endif

// auto generated inclusion list
#if defined(LL_PLAT_C)
#include "mc/client/model/models/DataDrivenModel.h"
#endif
#include "mc/client/renderer/actor/DataDrivenRenderer_tempComponent.h"
#include "mc/deps/minecraft_renderer/renderer/MaterialPtr.h"
#include "mc/deps/minecraft_renderer/renderer/TexturePtr.h"

// auto generated forward declare list
// clang-format off
class ActorRenderData;
class BaseActorRenderContext;
#if defined(LL_PLAT_A)
class DataDrivenModel;
#endif
class DataDrivenRenderer;
class ModelPart;
class RenderParams;
// clang-format on

class DataDrivenRenderer_tempComponent_GuardianAdditionalRendering : public ::DataDrivenRenderer_tempComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::std::weak_ptr<::DataDrivenRenderer> mRenderer;
    bool                                  mRenderingInventory;
    ::std::unique_ptr<::DataDrivenModel>  mGhostModel;
    ::ModelPart*                          mHead;
    ::mce::TexturePtr                     mElderSkin;
    ::mce::TexturePtr                     mBeamSkin;
    ::mce::MaterialPtr                    mBeamMaterial;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void preRender(
        ::BaseActorRenderContext& renderContext,
        ::ActorRenderData&        actorRenderData,
        ::RenderParams&           renderParams
    ) /*override*/;

    virtual void render(::BaseActorRenderContext&, ::ActorRenderData&, ::RenderParams&) /*override*/;

    virtual ~DataDrivenRenderer_tempComponent_GuardianAdditionalRendering() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit DataDrivenRenderer_tempComponent_GuardianAdditionalRendering(::std::shared_ptr<::DataDrivenRenderer>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DataDrivenRenderer_tempComponent_GuardianAdditionalRendering();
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

    MCNAPI void $render(::BaseActorRenderContext&, ::ActorRenderData&, ::RenderParams&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
