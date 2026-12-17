#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/controls/renderers/MinecraftUICustomRenderer.h"
#include "mc/deps/minecraft_renderer/renderer/Mesh.h"
#include "mc/deps/minecraft_renderer/renderer/TexturePtr.h"

// auto generated forward declare list
// clang-format off
class IClientInstance;
class MinecraftUIRenderContext;
class UIControl;
class UICustomRenderer;
class UIScene;
// clang-format on

class HudHungerRenderer : public ::MinecraftUICustomRenderer {
public:
    // HudHungerRenderer inner types define
    enum class HungerType : int {
        BACKGROUND        = 0,
        BACKGROUND_EFFECT = 1,
        FULL              = 2,
        FULL_EFFECT       = 3,
        HALF              = 4,
        HALF_EFFECT       = 5,
        COUNT             = 6,
    };

public:
    // member variables
    // NOLINTBEGIN
    int                                mTickCount;
    bool                               mHasLoadedTextures;
    bool                               mShouldRender;
    bool                               mUseHungerEffect;
    bool                               mAnimatedLastFrame;
    uint64                             mNumFullIcons;
    uint64                             mNumHalfIcons;
    ::std::array<::mce::TexturePtr, 6> mHungerTextures;
    ::std::array<::mce::Mesh, 6>       mHungerMeshes;
    ::std::array<::glm::vec3, 10>      mIconPosition;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~HudHungerRenderer() /*override*/;

    virtual ::std::shared_ptr<::UICustomRenderer> clone() const /*override*/;

    virtual void
    render(::MinecraftUIRenderContext& renderContext, ::IClientInstance&, ::UIControl& owner, int) /*override*/;

    virtual bool update(::IClientInstance& client, ::UIControl& owner, ::UIScene const& scene) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI HudHungerRenderer();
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

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    void $render(::MinecraftUIRenderContext& renderContext, ::IClientInstance&, ::UIControl& owner, int);

    MCNAPI bool $update(::IClientInstance& client, ::UIControl& owner, ::UIScene const& scene);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
