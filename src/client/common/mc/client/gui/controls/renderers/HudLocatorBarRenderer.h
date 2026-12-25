#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/controls/renderers/MinecraftUICustomRenderer.h"
#include "mc/deps/core/math/Vec2.h"
#include "mc/deps/minecraft_renderer/renderer/Mesh.h"
#include "mc/deps/minecraft_renderer/renderer/TexturePtr.h"

// auto generated forward declare list
// clang-format off
class IClientInstance;
class MinecraftUIRenderContext;
class NinePatchLayer;
class UIControl;
class UICustomRenderer;
class UIScene;
// clang-format on

class HudLocatorBarRenderer : public ::MinecraftUICustomRenderer {
public:
    // HudLocatorBarRenderer inner types declare
    // clang-format off
#if defined(LL_PLAT_C)
    struct ActorUniqueIDCompare;
    struct PlayerData;
#endif
    // clang-format on

    // HudLocatorBarRenderer inner types define
#if defined(LL_PLAT_C)
    struct ActorUniqueIDCompare {};

    struct PlayerData {};
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::std::unique_ptr<::NinePatchLayer>     mBackgroundTexture;
    bool                                    mHasLoadedIconTextures;
    ::std::array<::mce::TexturePtr, 6>      mTextures;
    ::std::array<::mce::Mesh, 6>            mMeshes;
    ::Vec2                                  mBackgroundSize;
    ::std::chrono::steady_clock::time_point mLastRenderCall;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~HudLocatorBarRenderer() /*override*/;

    virtual ::std::shared_ptr<::UICustomRenderer> clone() const /*override*/;

    virtual void
    render(::MinecraftUIRenderContext& renderContext, ::IClientInstance& client, ::UIControl& owner, int) /*override*/;

    virtual bool update(::IClientInstance& client, ::UIControl& owner, ::UIScene const&) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI HudLocatorBarRenderer();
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

    MCNAPI void $render(::MinecraftUIRenderContext& renderContext, ::IClientInstance& client, ::UIControl& owner, int);

    MCNAPI bool $update(::IClientInstance& client, ::UIControl& owner, ::UIScene const&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
