#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/inventory/network/ItemStackNetResult.h"
#include "mc/world/inventory/network/crafting/CraftHandlerBase.h"

// auto generated forward declare list
// clang-format off
class ContainerScreenContext;
class ItemStack;
class ItemStackRequestActionCraftBase;
class ItemStackRequestActionCraftHandler;
#if defined(LL_PLAT_A)
class MerchantRecipe;
#endif
struct FullContainerName;
struct RecipeNetIdTag;
template <typename T0, typename T1, T1 T2> class TypedServerNetId;
// clang-format on

class CraftHandlerTrade : public ::CraftHandlerBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ContainerScreenContext const& mScreenContext;
    bool                            mIsTrade2;
    ::std::optional<uint64>         mTradeIndex;
    int                             mNumCrafts;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CraftHandlerTrade() /*override*/;

    virtual ::ItemStackNetResult
    _handleCraftAction(::ItemStackRequestActionCraftBase const& requestAction) /*override*/;

#if !defined(LL_PLAT_A)
    virtual ::ItemStackNetResult handleConsumedItem(
        ::FullContainerName const& openContainerNetId,
        uchar                      slot,
        ::ItemStack const&         consumedItem
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual ::ItemStackNetResult handleConsumedItem(
        ::FullContainerName const& openContainerNetId,
        uchar const                slot,
        ::ItemStack const&         consumedItem
    ) /*override*/;
#endif

#if !defined(LL_PLAT_A)
    virtual void _postCraftRequest(bool wasSuccess) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void _postCraftRequest(bool const wasSuccess) /*override*/;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::std::tuple<::ItemStackNetResult, ::MerchantRecipe const*>
    _getMerchantRecipeFromNetId(::RecipeNetId const& tradeRecipeNetId);
#endif

#if !defined(LL_PLAT_A)
    MCAPI ::ItemStackNetResult _initResultItem(::RecipeNetId const& tradeRecipeNetId, uchar numCrafts);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::ItemStackNetResult _initResultItem(::RecipeNetId const& tradeRecipeNetId, uchar const numCrafts);
#endif

    MCNAPI ::ItemStackNetResult _initTrade2Consumes();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CraftHandlerTrade(::ContainerScreenContext const&, ::ItemStackRequestActionCraftHandler&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CraftHandlerTrade& operator=(CraftHandlerTrade const&);
    CraftHandlerTrade();
    CraftHandlerTrade(CraftHandlerTrade const&);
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
    MCNAPI ::ItemStackNetResult $_handleCraftAction(::ItemStackRequestActionCraftBase const& requestAction);

#if !defined(LL_PLAT_A)
    MCNAPI ::ItemStackNetResult
    $handleConsumedItem(::FullContainerName const& openContainerNetId, uchar slot, ::ItemStack const& consumedItem);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::ItemStackNetResult $handleConsumedItem(
        ::FullContainerName const& openContainerNetId,
        uchar const                slot,
        ::ItemStack const&         consumedItem
    );
#endif

#if !defined(LL_PLAT_A)
    MCNAPI void $_postCraftRequest(bool wasSuccess);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $_postCraftRequest(bool const wasSuccess);
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
