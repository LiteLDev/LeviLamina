#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/model/geom/ModelPart.h"
#include "mc/client/model/models/HangingSignModel.h"
#include "mc/client/model/models/Model.h"
#include "mc/client/model/models/SignModel.h"
#include "mc/client/renderer/actor/ActorTextureInfo.h"
#if defined(LL_PLAT_A)
#include "mc/client/renderer/actor/ActorTextureResourceLocations.h"
#endif
#include "mc/client/renderer/blockactor/BlockActorRenderer.h"
#include "mc/client/renderer/blockactor/SignRenderer.h"
#if defined(LL_PLAT_A)
#include "mc/deps/core/file/PathBuffer.h"
#include "mc/deps/core/resource/ResourceFileSystem.h"
#include "mc/deps/core/resource/ResourceLocation.h"
#endif
#include "mc/deps/minecraft_renderer/renderer/MaterialPtr.h"
#if defined(LL_PLAT_A)
#include "mc/deps/minecraft_renderer/renderer/TexturePtr.h"
#include "mc/deps/minecraft_renderer/resources/MERSUniformData.h"
#include "mc/deps/minecraft_renderer/resources/PBRTexturePtrs.h"
#endif
#include "mc/world/level/block/SignBlock.h"

// auto generated forward declare list
// clang-format off
class BaseActorRenderContext;
namespace mce { class TextureGroup; }
struct BlockActorRenderData;
// clang-format on

class HangingSignRenderer : public ::SignRenderer {
public:
    // member variables
    // NOLINTBEGIN
    ::HangingSignModel mHangingSignModel;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void
    render(::BaseActorRenderContext& renderContext, ::BlockActorRenderData& blockEntityRenderData) /*override*/;

    virtual float _getScaleFactor() const /*override*/;

    virtual float _yTextOffset() const /*override*/;

    virtual float _zTextOffset() const /*override*/;

    virtual int _getSignWidth() const /*override*/;

    virtual ~HangingSignRenderer() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI) explicit HangingSignRenderer(::std::shared_ptr<::mce::TextureGroup> textureGroup);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    HangingSignRenderer();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI) void* $constructor(::std::shared_ptr<::mce::TextureGroup> textureGroup);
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
    LL_PLATVAL_SC(MCNAPI, MCAPI)
    void $render(::BaseActorRenderContext& renderContext, ::BlockActorRenderData& blockEntityRenderData);

    LL_PLATVAL_SC(MCNAPI, MCAPI) float $_getScaleFactor() const;

    LL_PLATVAL_SC(MCNAPI, MCAPI) float $_yTextOffset() const;

    LL_PLATVAL_SC(MCNAPI, MCFOLD) float $_zTextOffset() const;

    MCNAPI int $_getSignWidth() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
