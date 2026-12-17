#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/renderer/blockactor/BlockActorRenderer.h"
#include "mc/deps/application/AppPlatformListener.h"
#include "mc/deps/minecraft_renderer/renderer/MaterialPtr.h"
#include "mc/deps/minecraft_renderer/renderer/Mesh.h"
#include "mc/deps/minecraft_renderer/renderer/TexturePtr.h"

// auto generated forward declare list
// clang-format off
class BaseActorRenderContext;
class BlockActor;
class ConduitBaseModel;
class ConduitCageModel;
class ConduitWindModel;
#if defined(LL_PLAT_A)
class Tessellator;
#endif
namespace dragon { struct RenderMetadata; }
namespace mce { class TextureGroup; }
struct BlockActorRenderData;
// clang-format on

class ConduitRenderer : public ::BlockActorRenderer, public ::AppPlatformListener {
public:
    // member variables
    // NOLINTBEGIN
    ::mce::MaterialPtr                    mGuiMaterial;
    ::mce::TexturePtr const               mBaseTexture;
    ::mce::TexturePtr const               mShellTexture;
    ::mce::TexturePtr const               mWindTexture;
    ::mce::TexturePtr const               mWindTextureVertical;
    ::mce::TexturePtr const               mCoreTexture;
    ::mce::TexturePtr const               mActiveCoreTexture;
    ::std::shared_ptr<::ConduitBaseModel> mModel;
    ::std::unique_ptr<::ConduitCageModel> mCage;
    ::std::unique_ptr<::ConduitWindModel> mOuterWind;
    ::mce::Mesh                           mHeartMesh;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ConduitRenderer() /*override*/;

    virtual void onAppSuspended() /*override*/;

    virtual void
    render(::BaseActorRenderContext& renderContext, ::BlockActorRenderData& blockEntityRenderData) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit ConduitRenderer(::std::shared_ptr<::mce::TextureGroup> textureGroup);

    MCNAPI void _tessellateHeart(::Tessellator& t) const;
#endif

    MCNAPI void renderInGui(
        ::BaseActorRenderContext&       renderContext,
        ::dragon::RenderMetadata const& renderMetadata,
        ::BlockActor&                   entity,
        float                           x,
        float                           y,
        float                           scale,
        float                           lightMultiplier
    );

    MCNAPI void renderInHand(::BaseActorRenderContext& renderContext, ::BlockActorRenderData& blockEntityRenderData);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    explicit ConduitRenderer(::std::shared_ptr<::mce::TextureGroup> textureGroup);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ConduitRenderer();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::shared_ptr<::mce::TextureGroup> textureGroup);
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
    MCNAPI void $onAppSuspended();

    MCNAPI void $render(::BaseActorRenderContext& renderContext, ::BlockActorRenderData& blockEntityRenderData);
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
