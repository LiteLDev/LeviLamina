#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/inventory/network/ItemStackNetResult.h"
#include "mc/world/inventory/network/TypedServerNetId.h"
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

    virtual ::ItemStackNetResult handleConsumedItem(
        ::FullContainerName const& openContainerNetId,
        uchar const                slot,
        ::ItemStack const&         consumedItem
    ) /*override*/;

    virtual void _postCraftRequest(bool const wasSuccess) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::std::tuple<::ItemStackNetResult, ::MerchantRecipe const*>
    _getMerchantRecipeFromNetId(::RecipeNetId const& tradeRecipeNetId);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::ItemStackNetResult _initResultItem(
        ::RecipeNetId const& tradeRecipeNetId,
        uchar const          numCrafts
    );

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

    MCNAPI ::ItemStackNetResult $handleConsumedItem(
        ::FullContainerName const& openContainerNetId,
        uchar const                slot,
        ::ItemStack const&         consumedItem
    );

    MCNAPI void $_postCraftRequest(bool const wasSuccess);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
