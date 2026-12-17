#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/renderer/RenderStageWithFrameBufferObject.h"

// auto generated forward declare list
// clang-format off
class IClientInstance;
class ScreenContext;
namespace mce { class RenderContext; }
namespace mce { class Texture; }
struct FrameRenderObject;
// clang-format on

class TickingTextureStage : public ::mce::RenderStageWithFrameBufferObject {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1>  mUnkdc0098;
    ::ll::UntypedStorage<8, 8>  mUnkf969b6;
    ::ll::UntypedStorage<8, 32> mUnk201dd5;
    ::ll::UntypedStorage<8, 8>  mUnk565f17;
    ::ll::UntypedStorage<8, 8>  mUnk6aa127;
    ::ll::UntypedStorage<1, 1>  mUnk97eb7e;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~TickingTextureStage() /*override*/;

    virtual void preRender(::ScreenContext& screenContext) /*override*/;

    virtual void render(::ScreenContext& screenContext, ::FrameRenderObject const& renderObj) /*override*/;

    virtual void postRender(::ScreenContext& screenContext) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit TickingTextureStage(::IClientInstance& client);

    MCNAPI void _createRenderTarget(::mce::Texture& atlasTexture, ::mce::RenderContext& renderContext);

    MCNAPI bool _isThrottleEnabled() const;

    MCNAPI void createRenderTarget(::mce::RenderContext& renderContext);

    MCNAPI void resetStage();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TickingTextureStage& operator=(TickingTextureStage const&);
    TickingTextureStage();
    TickingTextureStage(TickingTextureStage const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::IClientInstance& client);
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
    MCNAPI void $preRender(::ScreenContext& screenContext);

    MCNAPI void $render(::ScreenContext& screenContext, ::FrameRenderObject const& renderObj);

    MCNAPI void $postRender(::ScreenContext& screenContext);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
