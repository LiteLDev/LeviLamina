#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_S)
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"
#include "mc/deps/shared_types/legacy/ContainerType.h"
#include "mc/legacy/ActorUniqueID.h"
#endif
#include "mc/world/containers/ContainerEnumName.h"
#if defined(LL_PLAT_S)
#include "mc/world/containers/FullContainerName.h"
#include "mc/world/containers/IContainerTransfer.h"
#endif
#include "mc/world/containers/SlotData.h"
#include "mc/world/containers/controllers/ItemTakeType.h"
#include "mc/world/containers/managers/controllers/ContainerManagerController.h"
#if defined(LL_PLAT_S)
#include "mc/world/containers/managers/controllers/ContainerSplitControl.h"
#include "mc/world/inventory/network/ContainerScreenContext.h"
#include "mc/world/inventory/simulation/AutoPlaceTarget.h"
#include "mc/world/inventory/simulation/ContainerScreenSimulation.h"
#include "mc/world/inventory/simulation/ContainerScreenValidation.h"
#include "mc/world/inventory/simulation/ContainerSimulationSplitStack.h"
#include "mc/world/inventory/simulation/ContainerValidationSlotData.h"
#endif
#include "mc/world/item/ItemInstance.h"
#if defined(LL_PLAT_S)
#include "mc/world/item/ItemStackBase.h"
#include "mc/world/level/BlockPos.h"
#endif

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
class Actor;
class ContainerController;
class ItemStackBase;
class MerchantRecipe;
class Player;
#endif
class Trade2ContainerManagerModel;
struct AutoPlaceItem;
struct AutoPlaceResult;
struct CreateContainerItemScope;
struct ItemTransferAmount;
struct SelectedSlotInfo;
// clang-format on

class Trade2ContainerManagerController : public ::ContainerManagerController {
public:
    // member variables
    // NOLINTBEGIN
    ::std::weak_ptr<::Trade2ContainerManagerModel> mTradeContainerManagerModel;
    bool                                           mSelectBestTradeOnItemPlace;
    ::SlotData const                               mCreatedItemOutputSlot;
    ::ItemInstance                                 mResultPreviewItem;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    virtual ~Trade2ContainerManagerController() /*override*/ = default;
#endif

#if !defined(LL_PLAT_S)
    virtual ~Trade2ContainerManagerController() /*override*/;
#endif

    virtual bool isOutputSlot(::std::string const& collectionName) const /*override*/;

    virtual int handleAutoPlace(
        ::SlotData const&                     srcSlot,
        int                                   amount,
        ::std::vector<::AutoPlaceItem> const& autoPlaceOrder,
        ::std::vector<::AutoPlaceResult>&     destinations
    ) /*override*/;

    virtual ::ItemStackBase const& getTakeableItemStackBase(::SlotData const& slot) const /*override*/;

    virtual bool handleTakeAll(::SlotData const& dstSlot, ::SlotData const& srcSlot) /*override*/;

    virtual bool handleTakeAmount(::SlotData const& dstSlot, int amount, ::SlotData const& srcSlot) /*override*/;

    virtual bool handlePlaceAll(::SelectedSlotInfo const& selected, ::SlotData const& dstSlot) /*override*/;

    virtual bool handlePlaceOne(::SlotData const& srcSlot, ::SlotData const& dstSlot) /*override*/;

    virtual bool
    handleAddToStack(::SlotData const& dstSlot, ::SlotData const& srcSlot, ::ItemTakeType type) /*override*/;

    virtual void _onItemAcquired(::ItemInstance const& stack, ::SlotData const& srcSlot) /*override*/;

    virtual ::CreateContainerItemScope
    _makeCreateItemScope(::SlotData const& srcSlot, ::ItemTransferAmount const& takeAmount) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI explicit Trade2ContainerManagerController(::std::weak_ptr<::Trade2ContainerManagerModel> pModel);
#endif

#if defined(LL_PLAT_C)
    MCNAPI void _consumeIngredients(uchar numCrafts);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void _consumeIngredients(uchar const numCrafts);
#endif

#if defined(LL_PLAT_C)
    MCNAPI void _consumeMaterials(int amount, ::ContainerEnumName ingredientContainerEnumName);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void _consumeMaterials(int amount, ::ContainerEnumName const ingredientContainerEnumName);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void _createResult(bool shouldPlayAudio);

    MCNAPI bool _handleTransferTrade(::SlotData const& srcSlot, ::SlotData const& dstSlot);
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool _ingredientsMatchRecipe(
        ::MerchantRecipe const* recipe,
        ::ItemStackBase const&  itemA,
        ::ItemStackBase const&  itemB
    ) const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void _pullInIngredientItemsFromInventory(
        ::ItemInstance const&  recipeItemA,
        ::ItemInstance const&  recipeItemB,
        ::ContainerController* slot1,
        ::ContainerController* slot2,
        bool                   ignoreCustomNamedItems
    );

    MCNAPI void _selectBestTradeForIngredients();
#endif

#if defined(LL_PLAT_C)
    MCNAPI void _setupCallbacks();
#endif

#if !defined(LL_PLAT_S)
    MCNAPI int getCurrentTradeExp() const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::std::string getDisplayName();

    MCNAPI ::std::string getDisplayNameTag() const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI int getEntityMaxTradeTier() const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI int getEntityTradeTier() const;

    MCNAPI ::std::vector<int> getNumberOfTradesByTier() const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ::MerchantRecipe* getSelectedTrade() const;

    MCNAPI ::MerchantRecipe* getTrade(int tier, int index) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI int getTradeExpForCurrentRequirement(uint currentExp) const;

    MCNAPI int getTradeExpToNextRequirement(uint currentExp) const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void handleAutoTrade(int tier, int index, ::std::vector<::AutoPlaceResult>&);
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool hasAvailableTradeWithSecondItem() const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI bool isItemValidForSelectedTrade(::ItemStackBase const& item, bool withCount, bool buyA) const;

    MCNAPI bool isSelectedTrade(int tier, int index) const;

    MCNAPI bool isSelectedTradeValid() const;

    MCNAPI void moveIngredientsBackToInventory();

    MCNAPI bool playerHasItemsForTrade(::MerchantRecipe const* recipe) const;

    MCNAPI ::std::pair<bool, bool> playerHasItemsForTradeInInventory(::MerchantRecipe const* recipe) const;

    MCNAPI void pullInIngredientsForSelectedTrade();

    MCNAPI bool selectOfferedTrade();

    MCNAPI void setSelectedTrade(int tier, int index);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    explicit Trade2ContainerManagerController(::std::weak_ptr<::Trade2ContainerManagerModel> pModel);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Trade2ContainerManagerController();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static void
    _handleBuyItemUse(::ItemInstance const& buyItem, int& emeraldCount, ::Actor& trader, ::Player& player);
#endif

#if defined(LL_PLAT_C)
    MCNAPI static bool
    _ingredientsMatchRecipe(::MerchantRecipe const* recipe, ::ItemStackBase const& itemA, ::ItemStackBase const& itemB);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(::std::weak_ptr<::Trade2ContainerManagerModel> pModel);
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
#if !defined(LL_PLAT_S)
    MCNAPI bool $isOutputSlot(::std::string const& collectionName) const;

    MCNAPI int $handleAutoPlace(
        ::SlotData const&                     srcSlot,
        int                                   amount,
        ::std::vector<::AutoPlaceItem> const& autoPlaceOrder,
        ::std::vector<::AutoPlaceResult>&     destinations
    );

    MCNAPI ::ItemStackBase const& $getTakeableItemStackBase(::SlotData const& slot) const;

    MCNAPI bool $handleTakeAll(::SlotData const& dstSlot, ::SlotData const& srcSlot);

    MCNAPI bool $handleTakeAmount(::SlotData const& dstSlot, int amount, ::SlotData const& srcSlot);

    MCNAPI bool $handlePlaceAll(::SelectedSlotInfo const& selected, ::SlotData const& dstSlot);

    MCNAPI bool $handlePlaceOne(::SlotData const& srcSlot, ::SlotData const& dstSlot);

    MCNAPI bool $handleAddToStack(::SlotData const& dstSlot, ::SlotData const& srcSlot, ::ItemTakeType type);

    MCNAPI void $_onItemAcquired(::ItemInstance const& stack, ::SlotData const& srcSlot);

    MCNAPI ::CreateContainerItemScope
    $_makeCreateItemScope(::SlotData const& srcSlot, ::ItemTransferAmount const& takeAmount);
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
