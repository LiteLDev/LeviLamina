#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/interface/ViewId.h"
#include "mc/deps/minecraft_renderer/renderer/MaterialPtr.h"
#include "mc/deps/minecraft_renderer/resources/ClientTexture.h"
#include "mc/deps/renderer/hal/TextureDescription.h"
#include "mc/deps/renderer/hal/interface/Texture.h"

// auto generated forward declare list
// clang-format off
class ScreenContext;
namespace OreUI { class FramesToPaintQueue; }
namespace OreUI { class LayoutScheduler; }
namespace cohtml { class ViewRenderer; }
// clang-format on

namespace OreUI {

class ViewRenderer {
public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::FramesToPaintQueue& mFramesToPaint;
    ::OreUI::ViewId              mViewId;
    ::mce::MaterialPtr           mBlitMaterial;
    bool                         mTextureIsCreated;
    ::mce::Texture               mTexture;
    ::mce::Texture               mDSTexture;
    ::mce::ClientTexture         mRenderDragonTexture;
    ::mce::ClientTexture         mRenderDragonDepthStencilToken;
    ::mce::TextureDescription    mTextureDescription;
    ::cohtml::ViewRenderer*      mViewRenderer;
    ::OreUI::LayoutScheduler&    mLayoutScheduler;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~ViewRenderer();

    MCNAPI void _createGamefaceTexture(::ScreenContext& screenContext);

    MCNAPI void _paintPendingFrames(::ScreenContext& screenContext);

#if defined(LL_PLAT_A)
    MCNAPI void resize(uint width, uint height);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ViewRenderer(::cohtml::ViewRenderer*, ::OreUI::LayoutScheduler&, ::OreUI::FramesToPaintQueue&, ::OreUI::ViewId);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ViewRenderer& operator=(ViewRenderer const&);
    ViewRenderer();
    ViewRenderer(ViewRenderer const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace OreUI
