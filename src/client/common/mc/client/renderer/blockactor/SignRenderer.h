#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/model/models/SignModel.h"
#include "mc/client/renderer/actor/ActorTextureInfo.h"
#include "mc/client/renderer/blockactor/BlockActorRenderer.h"
#include "mc/deps/minecraft_renderer/renderer/MaterialPtr.h"
#include "mc/world/level/block/SignBlock.h"
#include "mc/world/level/block/actor/SignTextSide.h"

// auto generated forward declare list
// clang-format off
class BaseActorRenderContext;
class Block;
class BlockPos;
class BlockSource;
class IVanillaRenderBlockActorComponent;
class Model;
class ScreenContext;
namespace mce { class TextureGroup; }
namespace mce { struct ClientTexture; }
namespace mce::framebuilder { struct CustomSurfaceShaderMetadata; }
struct BlockActorRenderData;
// clang-format on

class SignRenderer : public ::BlockActorRenderer {
public:
    // member variables
    // NOLINTBEGIN
    ::ActorTextureInfo                                    mSignTex;
    ::std::map<::SignBlock::SignType, ::ActorTextureInfo> mTextureMap;
    ::SignModel                                           mSignModel;
    ::mce::MaterialPtr                                    mGlowSignTextMaterial;
    ::mce::MaterialPtr                                    mSignTextMaterial;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void
    render(::BaseActorRenderContext& renderContext, ::BlockActorRenderData& blockEntityRenderData) /*override*/;

    virtual float _getScaleFactor() const;

    virtual float _yTextOffset() const;

    virtual float _zTextOffset() const;

    virtual int _getSignWidth() const;

    virtual ~SignRenderer() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI) explicit SignRenderer(::std::shared_ptr<::mce::TextureGroup> textureGroup);

#if defined(LL_PLAT_C)
    MCNAPI void _renderSign(
        ::BaseActorRenderContext&                               renderContext,
        ::Block const&                                          block,
        float                                                   size,
        int                                                     breakingAmount,
        float                                                   frameAlpha,
        ::ScreenContext&                                        screenContext,
        ::BlockSource&                                          renderSource,
        ::IVanillaRenderBlockActorComponent&                    renderComponent,
        ::BlockPos const&                                       worldPos,
        ::mce::MaterialPtr const&                               forcedMat,
        ::mce::ClientTexture const&                             forcedTex,
        ::Model&                                                model,
        ::mce::framebuilder::CustomSurfaceShaderMetadata const& cssMetadata
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void _renderSign(
        ::BaseActorRenderContext&                               renderContext,
        ::Block const&                                          block,
        float const                                             size,
        int const                                               breakingAmount,
        float const                                             frameAlpha,
        ::ScreenContext&                                        screenContext,
        ::BlockSource&                                          renderSource,
        ::IVanillaRenderBlockActorComponent&                    renderComponent,
        ::BlockPos const&                                       worldPos,
        ::mce::MaterialPtr const&                               forcedMat,
        ::mce::ClientTexture const&                             forcedTex,
        ::Model&                                                model,
        ::mce::framebuilder::CustomSurfaceShaderMetadata const& cssMetadata
    );
#endif

    MCNAPI void _renderText(
        ::BaseActorRenderContext&            renderContext,
        ::IVanillaRenderBlockActorComponent& renderComponent,
        float                                size,
        ::BlockSource const&                 renderSource,
        ::SignTextSide                       side
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SignRenderer();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI) void* $constructor(::std::shared_ptr<::mce::TextureGroup> textureGroup);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI)
    void $render(::BaseActorRenderContext& renderContext, ::BlockActorRenderData& blockEntityRenderData);

    LL_PLATVAL_SC(MCNAPI, MCFOLD) float $_getScaleFactor() const;

    LL_PLATVAL_SC(MCNAPI, MCFOLD) float $_yTextOffset() const;

    LL_PLATVAL_SC(MCNAPI, MCFOLD) float $_zTextOffset() const;

    LL_PLATVAL_SC(MCNAPI, MCFOLD) int $_getSignWidth() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
