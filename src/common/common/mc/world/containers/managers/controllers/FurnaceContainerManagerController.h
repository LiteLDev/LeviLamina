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
#include "mc/world/containers/managers/controllers/ContainerManagerController.h"
#if defined(LL_PLAT_S)
#include "mc/world/containers/managers/controllers/ContainerSplitControl.h"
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
#include "mc/world/level/BlockPos.h"
#endif

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
class ContainerController;
#endif
class FurnaceContainerManagerModel;
class HashedString;
#if !defined(LL_PLAT_S)
class ItemStack;
class ItemStackBase;
struct AutoPlaceItem;
#endif
#if defined(LL_PLAT_S)
struct ItemStackNetIdTag;
#endif
#if !defined(LL_PLAT_S)
struct ItemStateData;
#endif
struct SelectedSlotInfo;
// clang-format on

class FurnaceContainerManagerController : public ::ContainerManagerController {
public:
    // member variables
    // NOLINTBEGIN
    ::std::weak_ptr<::FurnaceContainerManagerModel> mFurnaceContainerManagerModel;
    ::ContainerEnumName const                       mIngredientName;
    bool                                            mClearInputGridOnChange;
    ::std::vector<::ItemStateData>                  mSavedInventoryState;
    ::SlotData const                                mCreativeItemOutputSlot;
    ::std::string                                   mOutputName;
    ::ItemInstance                                  mSelectedRecipe;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    virtual ~FurnaceContainerManagerController() /*override*/ = default;
#endif

#if !defined(LL_PLAT_S)
    virtual ~FurnaceContainerManagerController() /*override*/;
#endif

    virtual bool handlePlaceAll(::SelectedSlotInfo const& selected, ::SlotData const& dstSlot) /*override*/;

    virtual bool isOutputSlot(::std::string const& collectionName) const /*override*/;

    virtual ::ItemStackBase const& getTakeableItemStackBase(::SlotData const& slot) const /*override*/;

    virtual void _onItemAcquired(::ItemInstance const& itemInstance, ::SlotData const& srcSlot) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit FurnaceContainerManagerController(
        ::std::weak_ptr<::FurnaceContainerManagerModel> containerManagerModel
    );
#endif

#if !defined(LL_PLAT_S)
    MCNAPI FurnaceContainerManagerController(
        ::std::weak_ptr<::FurnaceContainerManagerModel> containerManagerModel,
        ::HashedString const&                           recipeTag
    );

    MCNAPI ::ItemInstance _getItemByIngredient(::ItemStack const& ingredient) const;

    MCNAPI void clearAllRecipes();
#endif

#if defined(LL_PLAT_C)
    MCNAPI void clearGhostRecipe(::ContainerEnumName container, int slot);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void clearGhostRecipe(::ContainerEnumName const container, int const slot);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void
    evacuateContainerToInventory(::ContainerController* container, ::std::vector<::AutoPlaceItem> const& autoPlace);

    MCNAPI void evacuateResultToInventory(::std::vector<::AutoPlaceItem> const& autoPlace);

    MCNAPI int getBackgroundStyle(::std::string const& containerName, int collectionIndex) const;

    MCNAPI int getBurnProgress(int max);

    MCNAPI ::std::string const& getExpandoItemGroupName(::std::string const& collectionName, int collectionIndex);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::ItemInstance getExpectedSmeltResult(::ItemStack const& ingredient) const;

    MCNAPI ::ItemInstance const& getGhostItem(::std::string const& collectionName, int const) const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI int getLitProgress(int max);
#endif

#if defined(LL_PLAT_A)
    MCNAPI int getNumBlocksRecipes() const;

    MCNAPI int getNumFoodRecipes() const;

    MCNAPI int getNumItemsRecipes() const;

    MCNAPI ::std::string const& getOutputName() const;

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

    MCNAPI void handleRecipeUnselect();

    MCNAPI bool isCreativeContainer(::std::string const& containerName) const;

    MCNAPI bool isExpandableItemFiltered(::std::string const& collectionName, int collectionIndex) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool isFinished(::std::string& outputName, int& outputId, int& outputAuxValue);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI bool isRecipeContainer(::std::string const& containerName) const;

    MCNAPI bool isRecipeIngredient(
        ::std::string const&   collectionName,
        int                    collectionIndex,
        ::ItemStackBase const& ingredient
    ) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool isRecipeSelected() const;

    MCNAPI bool isRecipeSelected(::std::string const& collectionName, int collectionIndex) const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI bool isTakeableContainer(::std::string const& containerName) const;

    MCNAPI void registerOnIngredientOrResultChangedCallback(
        ::std::function<void(int, ::ItemStack const&, ::ItemStack const&)> ingredientCallback,
        ::std::function<void(int, ::ItemStack const&, ::ItemStack const&)> resultCallback
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void setIsFiltering(bool filtering);

    MCNAPI void setSearchString(::std::string const& searchString);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void setSelectedRecipe(::ItemInstance const& item);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void setSelectedRecipe(::std::string const& collectionName, int collectionIndex);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit FurnaceContainerManagerController(::std::weak_ptr<::FurnaceContainerManagerModel> containerManagerModel);
#endif

#if defined(LL_PLAT_S)
    FurnaceContainerManagerController(
        ::std::weak_ptr<::FurnaceContainerManagerModel> containerManagerModel,
        ::HashedString const&                           recipeTag
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FurnaceContainerManagerController();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::weak_ptr<::FurnaceContainerManagerModel> containerManagerModel);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(
        ::std::weak_ptr<::FurnaceContainerManagerModel> containerManagerModel,
        ::HashedString const&                           recipeTag
    );
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI bool $handlePlaceAll(::SelectedSlotInfo const& selected, ::SlotData const& dstSlot);

    MCNAPI bool $isOutputSlot(::std::string const& collectionName) const;

    MCNAPI ::ItemStackBase const& $getTakeableItemStackBase(::SlotData const& slot) const;

    MCNAPI void $_onItemAcquired(::ItemInstance const& itemInstance, ::SlotData const& srcSlot);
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
