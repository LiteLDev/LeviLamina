#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/controls/UIMaterialType.h"
#include "mc/client/gui/controls/renderers/InventoryItemRenderItemData.h"
#include "mc/client/gui/controls/renderers/MinecraftUICustomRenderer.h"
#include "mc/client/gui/screens/UIBatchType.h"
#include "mc/client/renderer/ActorShaderManager.h"
#if defined(LL_PLAT_C)
#include "mc/client/renderer/actor/ItemRenderChunkType.h"
#endif
#include "mc/platform/brstd/function_ref.h"

// auto generated forward declare list
// clang-format off
class IClientInstance;
class IInventoryItemRendererRenderContext;
class ItemRegistryRef;
class ItemStack;
class MinecraftUIRenderContext;
class PropertyBag;
class ResourceLocation;
#if defined(LL_PLAT_A)
class ScreenContext;
#endif
class UIControl;
class UICustomRenderer;
class UIScene;
struct InventoryItemRenderOwnerData;
struct UIItemRenderInfo;
// clang-format on

class InventoryItemRenderer : public ::MinecraftUICustomRenderer,
                              public ::ActorShaderManager,
                              public ::InventoryItemRenderItemData {
public:
    // InventoryItemRenderer inner types declare
    // clang-format off
    class CachedProperties;
    struct UpdateData;
    // clang-format on

    // InventoryItemRenderer inner types define
    class CachedProperties {
    public:
        // member variables
        // NOLINTBEGIN
        int   mCacheVersion;
        int   mItemIdAux;
        int   mChargedItem;
        int   mCustomColor;
        bool  mIsFiltered;
        int64 mRawPickUpTime;
        bool  mIsShowPickup;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        CachedProperties() = default;

        CachedProperties(::InventoryItemRenderer::CachedProperties const&) = default;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        CachedProperties& operator=(CachedProperties const&);
#endif
        // NOLINTEND
    };

    struct UpdateData {
    public:
        // member variables
        // NOLINTBEGIN
        ::glm::vec2              mOwnerPosition;
        ::PropertyBag const*     mOwnerPropertyBag;
        ::ItemRegistryRef const& mItemRegistry;
#if defined(LL_PLAT_C)
        ::brstd::function_ref<
            ::std::optional<int>(bool, ::ItemStack const&) const,
            ::std::optional<int>(bool, ::ItemStack const&)>
            mGetAnimationFrame;
#endif
#if defined(LL_PLAT_A)
        ::brstd::function_ref<
            ::std::optional<int>(bool, ::ItemStack const&) const,
            ::std::optional<int>(bool, ::ItemStack const&)>
            mGetAnimationFrame;
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        UpdateData& operator=(UpdateData const&);
        UpdateData();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::InventoryItemRenderer::CachedProperties mCachedProperties;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~InventoryItemRenderer() /*override*/;

    virtual ::std::shared_ptr<::UICustomRenderer> clone() const /*override*/;

    virtual void preRenderSetup(::MinecraftUIRenderContext& renderContext) /*override*/;

    virtual bool update(::IClientInstance& client, ::UIControl& owner, ::UIScene const&) /*override*/;

    virtual void render(
        ::MinecraftUIRenderContext& renderContext,
        ::IClientInstance&          client,
        ::UIControl&                owner,
        int                         pass
    ) /*override*/;

    virtual ::UIBatchType getBatchType() const /*override*/;

    virtual int getCustomId() const /*override*/;

    virtual int getNumRenderPasses() const /*override*/;

    virtual ::UIMaterialType getUIMaterialType(int pass) const /*override*/;

    virtual ::ResourceLocation getResourceLocation(int textureSlot, int pass) const /*override*/;

    virtual bool getRequiresPreRenderSetup(int pass) const /*override*/;

    virtual ::UIItemRenderInfo getItemRenderInfo() const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI InventoryItemRenderer();

    MCNAPI void _preRenderSetup(::ScreenContext& renderContext);
#endif

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    void _render(
        ::IInventoryItemRendererRenderContext& renderContext,
        ::InventoryItemRenderOwnerData const&  owner,
        int                                    pass
    );

    LL_PLATVAL_SC(MCNAPI, MCAPI) bool _update(::InventoryItemRenderer::UpdateData const& data);

#if defined(LL_PLAT_A)
    MCNAPI ::ItemStack const& getItem() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    InventoryItemRenderer() = default;
#endif

    explicit InventoryItemRenderer(::InventoryItemRenderItemData&&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::UIItemRenderInfo getItemRenderInfo(::ItemStack const& item);

#if defined(LL_PLAT_C)
    MCAPI static ::ItemRenderChunkType getRenderTypeFromItem(::ItemStack const& item);
#endif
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
    LL_PLATVAL_SC(MCNAPI, MCAPI)::std::shared_ptr<::UICustomRenderer> $clone() const;

    MCNAPI void $preRenderSetup(::MinecraftUIRenderContext& renderContext);

    LL_PLATVAL_SC(MCNAPI, MCAPI) bool $update(::IClientInstance& client, ::UIControl& owner, ::UIScene const&);

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    void $render(::MinecraftUIRenderContext& renderContext, ::IClientInstance& client, ::UIControl& owner, int pass);

    LL_PLATVAL_SC(MCNAPI, MCAPI)::UIBatchType $getBatchType() const;

    MCNAPI int $getCustomId() const;

    LL_PLATVAL_SC(MCNAPI, MCAPI) int $getNumRenderPasses() const;

    MCNAPI ::UIMaterialType $getUIMaterialType(int pass) const;

    MCNAPI ::ResourceLocation $getResourceLocation(int textureSlot, int pass) const;

    MCNAPI bool $getRequiresPreRenderSetup(int pass) const;

    MCNAPI ::UIItemRenderInfo $getItemRenderInfo() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftableForActorShaderManager();

#if defined(LL_PLAT_C)
    MCNAPI static void** $vftableForMinecraftUICustomRenderer();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
