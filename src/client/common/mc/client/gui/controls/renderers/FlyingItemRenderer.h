#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/controls/renderers/MinecraftUICustomRenderer.h"
#include "mc/client/gui/screens/UIBatchType.h"

// auto generated forward declare list
// clang-format off
class BaseActorRenderContext;
class IClientInstance;
class MinecraftUIRenderContext;
class UIControl;
class UICustomRenderer;
class UIScene;
namespace ui { struct FlyingItem; }
struct UIItemRenderInfo;
// clang-format on

class FlyingItemRenderer : public ::MinecraftUICustomRenderer {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::ui::FlyingItem> mFlyingItems;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~FlyingItemRenderer() /*override*/;

    virtual ::std::shared_ptr<::UICustomRenderer> clone() const /*override*/;

    virtual bool update(::IClientInstance&, ::UIControl& owner, ::UIScene const&) /*override*/;

    virtual void
    render(::MinecraftUIRenderContext& renderContext, ::IClientInstance& client, ::UIControl& owner, int) /*override*/;

    virtual ::UIBatchType getBatchType() const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI FlyingItemRenderer();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    FlyingItemRenderer() = default;
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI)
    static void _renderGuiIcon(
        ::MinecraftUIRenderContext& renderContext,
        ::IClientInstance&          client,
        ::ui::FlyingItem&           item,
        float                       x,
        float                       y,
        float                       transparency,
        float                       scale,
        int                         zOrder
    );

    MCNAPI static void _renderMesh(
        ::MinecraftUIRenderContext& renderContext,
        ::BaseActorRenderContext&   entityRenderContext,
        ::UIItemRenderInfo const&   itemRenderInfo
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

    MCNAPI bool $update(::IClientInstance&, ::UIControl& owner, ::UIScene const&);

    MCNAPI void $render(::MinecraftUIRenderContext& renderContext, ::IClientInstance& client, ::UIControl& owner, int);

    MCNAPI ::UIBatchType $getBatchType() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
