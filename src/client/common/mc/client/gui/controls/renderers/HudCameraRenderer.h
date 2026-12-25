#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/controls/renderers/MinecraftUICustomRenderer.h"
#include "mc/deps/minecraft_renderer/renderer/MaterialPtr.h"
#include "mc/deps/minecraft_renderer/renderer/TexturePtr.h"
#include "mc/world/item/components/CameraCallbacks.h"

// auto generated forward declare list
// clang-format off
class Actor;
class IClientInstance;
class MinecraftUIRenderContext;
class Player;
class ScreenContext;
class UIControl;
class UICustomRenderer;
class UIScene;
// clang-format on

class HudCameraRenderer : public ::MinecraftUICustomRenderer, public ::CameraCallbacks {
public:
    // HudCameraRenderer inner types define
    enum class State : int {
        None          = 0,
        ShowBlackBars = 1,
        ShowShutter   = 2,
        ShowPicture   = 3,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::HudCameraRenderer::State mState;
    float                      mShowTime;
    ::mce::TexturePtr          mPhotoTexture;
    ::mce::MaterialPtr         mColorMaterial;
    ::mce::MaterialPtr         mTexMaterial;
    bool                       mImmediatePicture;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~HudCameraRenderer() /*override*/;

    virtual ::std::shared_ptr<::UICustomRenderer> clone() const /*override*/;

    virtual void
    render(::MinecraftUIRenderContext& renderContext, ::IClientInstance& client, ::UIControl&, int) /*override*/;

    virtual bool update(::IClientInstance& client, ::UIControl&, ::UIScene const&) /*override*/;

    virtual void onTakePictureNow(::Player& player, ::Actor* camera, ::Actor* target) /*override*/;

    virtual void onStartTakingPicture(::Player& player) /*override*/;

    virtual void onEndTakingPicture(::Player& player, ::Actor* camera, ::Actor* target) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI HudCameraRenderer();

    MCNAPI void
    _drawBlackBars(::ScreenContext& screenContext, float barToScreenRatio, int screenWidth, int screenHeight);

    MCNAPI void
    _drawPicture(::ScreenContext& screenContext, float slideOffScreenRatio, int screenWidth, int screenHeight);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();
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
    MCNAPI ::std::shared_ptr<::UICustomRenderer> $clone() const;

    MCNAPI void $render(::MinecraftUIRenderContext& renderContext, ::IClientInstance& client, ::UIControl&, int);

    MCNAPI bool $update(::IClientInstance& client, ::UIControl&, ::UIScene const&);

    MCNAPI void $onTakePictureNow(::Player& player, ::Actor* camera, ::Actor* target);

    MCNAPI void $onStartTakingPicture(::Player& player);

    MCNAPI void $onEndTakingPicture(::Player& player, ::Actor* camera, ::Actor* target);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftableForCameraCallbacks();

#if defined(LL_PLAT_C)
    MCNAPI static void** $vftableForMinecraftUICustomRenderer();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
