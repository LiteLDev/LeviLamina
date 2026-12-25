#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_S)
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"
#include "mc/deps/shared_types/legacy/ContainerType.h"
#include "mc/legacy/ActorUniqueID.h"
#include "mc/world/containers/ContainerEnumName.h"
#include "mc/world/containers/FullContainerName.h"
#include "mc/world/containers/IContainerTransfer.h"
#endif
#include "mc/world/containers/SlotData.h"
#if !defined(LL_PLAT_S)
#include "mc/world/containers/controllers/ItemCraftType.h"
#endif
#include "mc/world/containers/controllers/ItemTakeType.h"
#include "mc/world/containers/managers/controllers/ContainerManagerController.h"
#if defined(LL_PLAT_S)
#include "mc/world/containers/managers/controllers/ContainerSplitControl.h"
#include "mc/world/containers/managers/controllers/CraftableCountingData.h"
#endif
#include "mc/world/containers/managers/controllers/CraftingSessionInfo.h"
#if defined(LL_PLAT_S)
#include "mc/world/containers/managers/controllers/ItemStateData.h"
#include "mc/world/inventory/network/ContainerScreenContext.h"
#include "mc/world/inventory/network/ItemStackNetIdVariant.h"
#include "mc/world/inventory/network/TypedClientNetId.h"
#include "mc/world/inventory/network/TypedServerNetId.h"
#include "mc/world/inventory/simulation/AutoPlaceTarget.h"
#include "mc/world/inventory/simulation/ContainerScreenSimulation.h"
#include "mc/world/inventory/simulation/ContainerScreenValidation.h"
#include "mc/world/inventory/simulation/ContainerSimulationSplitStack.h"
#include "mc/world/inventory/simulation/ContainerValidationSlotData.h"
#endif
#include "mc/world/item/ItemInstance.h"
#if defined(LL_PLAT_S)
#include "mc/world/item/ItemStack.h"
#include "mc/world/item/ItemStackBase.h"
#endif
#include "mc/world/level/BlockChangedEventTarget.h"
#if defined(LL_PLAT_S)
#include "mc/world/level/BlockPos.h"
#endif
#include "mc/world/level/BlockSourceListener.h"

// auto generated forward declare list
// clang-format off
class Actor;
class Block;
#if !defined(LL_PLAT_S)
class BlockPos;
#endif
class BlockSource;
#if !defined(LL_PLAT_S)
class ContainerController;
#endif
class CraftingContainerManagerModel;
#if !defined(LL_PLAT_S)
class ItemRegistryRef;
class ItemStack;
class ItemStackBase;
#endif
class Recipe;
class Recipes;
struct ActorBlockSyncMessage;
struct AutoPlaceItem;
struct AutoPlaceResult;
#if !defined(LL_PLAT_S)
struct CraftableCountingData;
struct CreateContainerItemScope;
#endif
#if defined(LL_PLAT_S)
struct ItemStackNetIdTag;
#endif
#if !defined(LL_PLAT_S)
struct ItemStateData;
#endif
struct ItemTransferAmount;
#if !defined(LL_PLAT_S)
struct RecipeSearchResult;
#endif
struct SelectedSlotInfo;
#if !defined(LL_PLAT_S)
struct ShapedRecipeTriggeredEvent;
#endif
// clang-format on

class CraftingContainerManagerController : public ::ContainerManagerController {
public:
    // CraftingContainerManagerController inner types declare
    // clang-format off
    struct BlockChangeListener;
    // clang-format on

    // CraftingContainerManagerController inner types define
    struct BlockChangeListener : public ::BlockSourceListener {
    public:
        // member variables
        // NOLINTBEGIN
        ::BlockSource*          mUnsafeSourcePointer;
        ::BlockPos const&       mPos;
        ::std::function<void()> mCallback;
        // NOLINTEND

    public:
        // virtual functions
        // NOLINTBEGIN
#if defined(LL_PLAT_S)
        virtual ~BlockChangeListener() /*override*/ = default;
#endif

#if !defined(LL_PLAT_S)
        virtual ~BlockChangeListener() /*override*/;
#endif

        virtual void onBlockChanged(
            ::BlockSource&                 source,
            ::BlockPos const&              pos,
            uint                           layer,
            ::Block const&                 block,
            ::Block const&                 oldBlock,
            int                            updateFlags,
            ::ActorBlockSyncMessage const* syncMsg,
            ::BlockChangedEventTarget      eventTarget,
            ::Actor*                       blockChangeSource
        ) /*override*/;

        virtual void onSourceDestroyed(::BlockSource& source) /*override*/;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        BlockChangeListener() = default;

        BlockChangeListener(::BlockSource&, ::BlockPos const&, ::std::function<void()>&&);

        BlockChangeListener(::CraftingContainerManagerController::BlockChangeListener const&) = default;

        BlockChangeListener(::CraftingContainerManagerController::BlockChangeListener&&) = default;

        ::CraftingContainerManagerController::BlockChangeListener&
        operator=(::CraftingContainerManagerController::BlockChangeListener const&) = default;

        ::CraftingContainerManagerController::BlockChangeListener&
        operator=(::CraftingContainerManagerController::BlockChangeListener&&) = default;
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
        MCNAPI void $onBlockChanged(
            ::BlockSource&                 source,
            ::BlockPos const&              pos,
            uint                           layer,
            ::Block const&                 block,
            ::Block const&                 oldBlock,
            int                            updateFlags,
            ::ActorBlockSyncMessage const* syncMsg,
            ::BlockChangedEventTarget      eventTarget,
            ::Actor*                       blockChangeSource
        );

        MCNAPI void $onSourceDestroyed(::BlockSource& source);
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

public:
    // member variables
    // NOLINTBEGIN
    ::std::weak_ptr<::CraftingContainerManagerModel>                             mCraftingContainerManagerModel;
    int                                                                          mGridSize;
    ::Recipes*                                                                   mLevelRecipes;
    ::std::vector<::std::reference_wrapper<::Recipe const>>                      mRecipes;
    ::Recipe const*                                                              mCraftingRecipe;
    ::Recipe const*                                                              mSelectedRecipe;
    bool                                                                         mDisplayingInvalidRecipe;
    bool                                                                         mClearInputGridOnChange;
    ::SlotData const                                                             mCreatedItemOutputSlot;
    ::std::vector<::ItemStateData>                                               mSavedInventoryState;
    ::CraftingSessionInfo                                                        mCraftingInformation;
    ::std::vector<::ItemStack>                                                   mRemainingItems;
    ::ItemInstance                                                               mResultPreviewItem;
    ::std::vector<::ItemInstance>                                                mAllResults;
    ::std::shared_ptr<bool>                                                      mListenerLifeIndicator;
    ::std::unique_ptr<::CraftingContainerManagerController::BlockChangeListener> mBlockChangeListener;
    ::std::unordered_map<int, ::CraftableCountingData>                           mCraftableCountCache;
    bool                                                                         mCraftableCountCacheDirty;
    bool                                                                         mCloseCraftingContainer;
    bool                                                                         mIsCrafting;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    virtual ~CraftingContainerManagerController() /*override*/ = default;
#endif

#if !defined(LL_PLAT_S)
    virtual ~CraftingContainerManagerController() /*override*/;
#endif

    virtual bool isOutputSlot(::std::string const& collectionName) const /*override*/;

    virtual bool handleTakeAmount(::SlotData const& dstSlot, int amount, ::SlotData const& srcSlot) /*override*/;

    virtual bool handleTakeAll(::SlotData const& dstSlot, ::SlotData const& srcSlot) /*override*/;

    virtual bool handlePlaceAll(::SelectedSlotInfo const& selected, ::SlotData const& dstSlot) /*override*/;

    virtual bool handleTakeHalf(::SlotData const& dstSlot, ::SlotData const& srcSlot) /*override*/;

    virtual bool handlePlaceOne(::SlotData const& srcSlot, ::SlotData const& dstSlot) /*override*/;

    virtual int handleAutoPlace(
        ::SlotData const&                     srcSlot,
        int                                   amount,
        ::std::vector<::AutoPlaceItem> const& autoPlaceOrder,
        ::std::vector<::AutoPlaceResult>&     destinations
    ) /*override*/;

    virtual int handleAutoPlaceStack(
        ::SlotData const&                     srcSlot,
        ::ItemTakeType                        type,
        ::std::vector<::AutoPlaceItem> const& autoPlaceOrder,
        ::std::vector<::AutoPlaceResult>&     destinations
    ) /*override*/;

    virtual void handleSplitSingle(::SlotData const& srcSlot, ::SlotData const& dstSlot) /*override*/;

    virtual void handleSplitMultiple(
        ::SelectedSlotInfo const& selected,
        ::ItemInstance const&     itemTemplate,
        ::SlotData const&         dstSlot
    ) /*override*/;

    virtual bool
    handleAddToStack(::SlotData const& dstSlot, ::SlotData const& srcSlot, ::ItemTakeType type) /*override*/;

#if !defined(LL_PLAT_A)
    virtual bool handleDrop(::SlotData const& srcSlot, ::ItemTransferAmount transferAmount) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual bool handleDrop(::SlotData const& srcSlot, ::ItemTransferAmount const transferAmount) /*override*/;
#endif

    virtual void closeContainers() /*override*/;

    virtual ::ItemStackBase const& getTakeableItemStackBase(::SlotData const& slot) const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI explicit CraftingContainerManagerController(
        ::std::weak_ptr<::CraftingContainerManagerModel> containerManagerModel
    );

    MCNAPI void _filterRecipes();
#endif

#if defined(LL_PLAT_C)
    MCNAPI ::std::vector<::RecipeSearchResult> _getRecipesForItem(
        ::ItemInstance const&               recipeItem,
        ::std::vector<::std::string> const& tags,
        ::ItemRegistryRef                   itemRegistry,
        bool
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::std::vector<::RecipeSearchResult> _getRecipesForItem(
        ::ItemInstance const&               recipeItem,
        ::std::vector<::std::string> const& tags,
        ::ItemRegistryRef const             itemRegistry,
        bool
    );
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void _handleItemCraftedEvents(
        ::ItemInstance const&               resultItem,
        ::std::vector<short> const&         ingredientIds,
        ::ShapedRecipeTriggeredEvent const& shapedRecipeTriggeredEvent
    );

    MCNAPI bool _handleTransferCraft(::SlotData const& srcSlot, ::SlotData const& dstSlot);

    MCNAPI void _handleTransferCraftExtraResults(::std::vector<::ItemInstance>& allResults);
#endif

#if defined(LL_PLAT_C)
    MCNAPI bool _inventoryContainsItemForRecipeInputSlot(::std::string const& containerName, int collectionIndex) const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ::CreateContainerItemScope _makeCreateItemScopeCrafting(
        ::SlotData const&              srcSlot,
        ::ItemTransferAmount const&    takeAmount,
        ::std::vector<::ItemInstance>& allResults
    );

    MCNAPI ::CreateContainerItemScope
    _makeCreateItemScopeCreative(::SlotData const& srcSlot, ::ItemTransferAmount const& takeAmount);

    MCNAPI void _updateCraftingResultItem();

    MCNAPI bool
    autoCraftItem(::SlotData const& recipeSlot, ::ItemCraftType craftAmount, ::std::vector<::AutoPlaceItem> const&);

    MCNAPI void clearAllRecipes();

    MCNAPI void evacuateCraftingContainerToInventory(
        ::ContainerController*                container,
        ::std::vector<::AutoPlaceItem> const& autoPlace
    );

    MCNAPI int getBackgroundStyle(::std::string const& containerName, int collectionIndex) const;

    MCNAPI ::CraftableCountingData getCraftableCount(::ItemInstance const& item);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::CraftingSessionInfo& getCraftingInformation();

    MCNAPI ::Recipe const* getCurrentRecipe() const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ::std::string const& getExpandoItemGroupName(::std::string const& collectionName, int collectionIndex);
#endif

#if defined(LL_PLAT_C)
    MCNAPI ::ItemInstance const& getGhostItem(::std::string const& collectionName, int collectionIndex) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::ItemInstance const& getGhostItem(::std::string const& collectionName, int const collectionIndex) const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI int getIndexForCreativeItem(::std::string const& collectionName, ::ItemStackBase const& item) const;
#endif

#if defined(LL_PLAT_C)
    MCNAPI ::ItemInstance const& getRecipeItem(::std::string const& collectionName, int collectionIndex) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::ItemInstance const& getRecipeItem(::std::string const& collectionName, int const collectionIndex) const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ::std::string const& getSearchString() const;

    MCNAPI void handleRecipeSelect(
        ::std::string const&                  collectionName,
        int                                   collectionIndex,
        bool                                  displayOnly,
        ::std::vector<::AutoPlaceItem> const& autoPlace
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool hasIngredientSetChanged(::ItemStack const& inHand);

    MCNAPI bool isCraftingTableValid(float pickRange);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI bool isCreativeContainer(::std::string const& containerName) const;

    MCNAPI bool isExpandableItemFiltered(::std::string const& collectionName, int collectionIndex) const;

    MCNAPI bool isTakeableContainer(::std::string const& containerName) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI void resetCraftingInformation();

    MCNAPI void setIsFiltering(bool filtering);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI bool setLastCraftedItem(::ItemInstance const& item);

    MCNAPI void setOnItemExpandedCallback(::std::function<void(::std::string const&, int, int)> callback);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void setSearchString(::std::string const& searchString);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void switchExpandoItem(::std::string const& collectionName, int collectionIndex);
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool tick();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    explicit CraftingContainerManagerController(::std::weak_ptr<::CraftingContainerManagerModel> containerManagerModel);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CraftingContainerManagerController();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(::std::weak_ptr<::CraftingContainerManagerModel> containerManagerModel);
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

    MCNAPI bool $handleTakeAmount(::SlotData const& dstSlot, int amount, ::SlotData const& srcSlot);

    MCNAPI bool $handleTakeAll(::SlotData const& dstSlot, ::SlotData const& srcSlot);

    MCNAPI bool $handlePlaceAll(::SelectedSlotInfo const& selected, ::SlotData const& dstSlot);

    MCNAPI bool $handleTakeHalf(::SlotData const& dstSlot, ::SlotData const& srcSlot);

    MCNAPI bool $handlePlaceOne(::SlotData const& srcSlot, ::SlotData const& dstSlot);

    MCNAPI int $handleAutoPlace(
        ::SlotData const&                     srcSlot,
        int                                   amount,
        ::std::vector<::AutoPlaceItem> const& autoPlaceOrder,
        ::std::vector<::AutoPlaceResult>&     destinations
    );

    MCNAPI int $handleAutoPlaceStack(
        ::SlotData const&                     srcSlot,
        ::ItemTakeType                        type,
        ::std::vector<::AutoPlaceItem> const& autoPlaceOrder,
        ::std::vector<::AutoPlaceResult>&     destinations
    );

    MCNAPI void $handleSplitSingle(::SlotData const& srcSlot, ::SlotData const& dstSlot);

    MCNAPI void $handleSplitMultiple(
        ::SelectedSlotInfo const& selected,
        ::ItemInstance const&     itemTemplate,
        ::SlotData const&         dstSlot
    );

    MCNAPI bool $handleAddToStack(::SlotData const& dstSlot, ::SlotData const& srcSlot, ::ItemTakeType type);
#endif

#if defined(LL_PLAT_C)
    MCNAPI bool $handleDrop(::SlotData const& srcSlot, ::ItemTransferAmount transferAmount);
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool $handleDrop(::SlotData const& srcSlot, ::ItemTransferAmount const transferAmount);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void $closeContainers();

    MCNAPI ::ItemStackBase const& $getTakeableItemStackBase(::SlotData const& slot) const;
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
