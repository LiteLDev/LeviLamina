#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/controls/renderers/MinecraftUICustomRenderer.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class GuiData;
class IClientInstance;
class MinecraftUIRenderContext;
class UIControl;
class UICustomRenderer;
// clang-format on

class LivePlayerRenderer : public ::MinecraftUICustomRenderer {
public:
    // LivePlayerRenderer inner types declare
    // clang-format off
    struct RotationProxy;
    // clang-format on

    // LivePlayerRenderer inner types define
    struct RotationProxy {
    public:
        // member variables
        // NOLINTBEGIN
        float mYBodyRot;
        float mYBodyRotO;
        float mRotX;
        float mRotY;
        float mYHeadRot;
        float mYHeadRotO;
        // NOLINTEND
    };

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::std::shared_ptr<::UICustomRenderer> clone() const /*override*/;

    virtual void
    render(::MinecraftUIRenderContext& renderContext, ::IClientInstance& client, ::UIControl& owner, int) /*override*/;

    virtual ~LivePlayerRenderer() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI LivePlayerRenderer();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    LivePlayerRenderer() = default;
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void _getMousePosition(
        float&                                                xMouse,
        float&                                                yMouse,
        float                                                 xo,
        float                                                 yo,
        ::Bedrock::NotNullNonOwnerPtr<::GuiData const> const& guiData,
        ::IClientInstance const&                              client,
        ::UIControl const&                                    owner
    );
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::std::shared_ptr<::UICustomRenderer> $clone() const;

    MCNAPI void $render(::MinecraftUIRenderContext& renderContext, ::IClientInstance& client, ::UIControl& owner, int);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
