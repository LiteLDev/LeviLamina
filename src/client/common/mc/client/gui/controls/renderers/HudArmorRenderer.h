#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/controls/renderers/MinecraftUICustomRenderer.h"
#include "mc/deps/input/RectangleArea.h"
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

class HudArmorRenderer : public ::MinecraftUICustomRenderer {
public:
    // HudArmorRenderer inner types define
    enum class ArmorType : int {
        Full  = 0,
        Half  = 1,
        Empty = 2,
        Count = 3,
    };

public:
    // member variables
    // NOLINTBEGIN
    bool                               mHasLoadedTextures;
    uint64                             mNumFullIcons;
    uint64                             mNumHalfIcons;
    uint64                             mNumEmptyIcons;
    float                              mArmorHeightOffset;
    ::std::array<::mce::TexturePtr, 3> mArmorTextures;
    ::std::array<::mce::Mesh, 3>       mArmorMeshes;
    ::std::array<::glm::vec3, 10>      mIconPosition;
    ::RectangleArea                    mRenderAABB;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~HudArmorRenderer() /*override*/;

    virtual ::std::shared_ptr<::UICustomRenderer> clone() const /*override*/;

    virtual void
    render(::MinecraftUIRenderContext& renderContext, ::IClientInstance&, ::UIControl& owner, int) /*override*/;

    virtual bool update(::IClientInstance& client, ::UIControl& owner, ::UIScene const& scene) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI HudArmorRenderer();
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
