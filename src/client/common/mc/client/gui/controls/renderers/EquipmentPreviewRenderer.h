#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/controls/renderers/MinecraftUICustomRenderer.h"
#include "mc/deps/core/math/Vec2.h"
#include "mc/deps/ecs/WeakEntityRef.h"
#include "mc/world/item/ItemStack.h"

// auto generated forward declare list
// clang-format off
class IClientInstance;
class MinecraftUIRenderContext;
class UIControl;
class UICustomRenderer;
class UIPropertyBag;
class UIResolvedDef;
class UIScene;
// clang-format on

class EquipmentPreviewRenderer : public ::MinecraftUICustomRenderer {
public:
    // EquipmentPreviewRenderer inner types declare
    // clang-format off
    struct ItemProperties;
    // clang-format on

    // EquipmentPreviewRenderer inner types define
    struct ItemProperties {
    public:
        // member variables
        // NOLINTBEGIN
        short         mItemId;
        int           mAuxValue;
        int           mCustomColor;
        bool          mIsEnchanted;
        ::std::string mTrimPattern;
        ::std::string mTrimMaterial;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~ItemProperties();
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        ItemProperties() = default;

        explicit ItemProperties(::UIPropertyBag const&);
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::Vec2                                     mRotation;
    ::WeakEntityRef                            mDisplayArmorStand;
    ::EquipmentPreviewRenderer::ItemProperties mItemProperties;
    ::ItemStack                                mItemStack;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~EquipmentPreviewRenderer() /*override*/;

    virtual ::std::shared_ptr<::UICustomRenderer> clone() const /*override*/;

    virtual bool update(::IClientInstance& client, ::UIControl& owner, ::UIScene const&) /*override*/;

    virtual void
    render(::MinecraftUIRenderContext& renderContext, ::IClientInstance& client, ::UIControl& owner, int) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit EquipmentPreviewRenderer(::UIResolvedDef const& definition);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit EquipmentPreviewRenderer(::Vec2 const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EquipmentPreviewRenderer();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::UIResolvedDef const& definition);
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

    MCNAPI bool $update(::IClientInstance& client, ::UIControl& owner, ::UIScene const&);

    MCNAPI void $render(::MinecraftUIRenderContext& renderContext, ::IClientInstance& client, ::UIControl& owner, int);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
