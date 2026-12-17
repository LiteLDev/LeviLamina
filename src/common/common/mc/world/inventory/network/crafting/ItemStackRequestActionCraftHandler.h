#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/inventory/network/ItemStackNetResult.h"
#include "mc/world/inventory/network/ItemStackRequestActionType.h"
#include "mc/world/item/ItemStack.h"

// auto generated forward declare list
// clang-format off
class ContainerScreenContext;
class CraftHandlerBase;
class ItemInstance;
class ItemStackRequestActionConsume;
class ItemStackRequestActionCraftBase;
class ItemStackRequestActionCraftResults_DEPRECATEDASKTYLAING;
#if defined(LL_PLAT_A)
class ItemStackRequestActionCreate;
#endif
class ItemStackRequestActionHandler;
class Player;
class SimpleSparseContainer;
#if defined(LL_PLAT_A)
struct FullContainerName;
struct ItemStackRequestHandlerSlotInfo;
struct ItemStackRequestSlotInfo;
#endif
// clang-format on

class ItemStackRequestActionCraftHandler {
public:
    // member variables
    // NOLINTBEGIN
    ::ItemStackRequestActionHandler&                 mRequestActionHandler;
    ::Player&                                        mPlayer;
    ::std::unique_ptr<::CraftHandlerBase>            mCraftHandler;
    bool                                             mIsCraftRequest;
    ::std::shared_ptr<::SimpleSparseContainer>       mCreatedOutputSparseContainer;
    ::std::vector<::std::pair<::ItemInstance, uint>> mCraftResults;
    ::std::optional<::ItemStack>                     mPendingCraftRecipeItem;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ItemStackRequestActionCraftHandler();
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ItemStackRequestActionCraftHandler(::ItemStackRequestActionHandler& actionHandler, ::Player& player);

    MCNAPI ::std::shared_ptr<::SimpleSparseContainer>
    _getOrInitSparseContainer(::FullContainerName const& openContainerId);
#endif

    MCNAPI ::ItemStackNetResult _initCraftResults(::std::vector<::ItemInstance> const& results, uchar numCrafts);

    MCNAPI ::ItemInstance* _initSingleCraftResult(::ItemInstance const& itemInstance);

#if !defined(LL_PLAT_A)
    MCNAPI ::ItemStackNetResult _setCreatedItemOutputSlot(uchar resultsIndex);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::ItemStackNetResult _setCreatedItemOutputSlot(uchar const resultsIndex);

    MCNAPI ::ItemStackRequestHandlerSlotInfo _validateRequestSlot(::ItemStackRequestSlotInfo const& requestSlotInfo);
#endif

#if !defined(LL_PLAT_A)
    MCNAPI ::ItemStackNetResult endRequest(::ItemStackNetResult currentResult);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::ItemStackNetResult endRequest(::ItemStackNetResult const currentResult);

    MCNAPI void endRequestBatch();
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::ItemStackNetResult handleConsume(
        ::ItemStackRequestActionConsume const& requestAction
    );

    MCNAPI ::ItemStackNetResult handleCraftAction(::ItemStackRequestActionCraftBase const& requestAction);

    MCNAPI ::ItemStackNetResult
    handleCraftResults(::ItemStackRequestActionCraftResults_DEPRECATEDASKTYLAING const& requestAction);

#if defined(LL_PLAT_A)
    MCNAPI ::ItemStackNetResult handleCreate(::ItemStackRequestActionCreate const& requestAction);
#endif

    MCNAPI bool isCraftRequest() const;

    MCNAPI void onContainerScreenOpen(::ContainerScreenContext const& screenContext);

#if defined(LL_PLAT_A)
    MCNAPI void postRequest(bool const wasSuccess);
#endif

    MCNAPI ::ItemStackNetResult preHandleAction(::ItemStackRequestActionType requestActionType);

    MCNAPI void sendPlayerCraftRecipe();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ItemStackRequestActionCraftHandler(::ItemStackRequestActionHandler& actionHandler, ::Player& player);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ItemStackRequestActionCraftHandler& operator=(ItemStackRequestActionCraftHandler const&);
    ItemStackRequestActionCraftHandler();
    ItemStackRequestActionCraftHandler(ItemStackRequestActionCraftHandler const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ItemStackRequestActionHandler& actionHandler, ::Player& player);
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
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
