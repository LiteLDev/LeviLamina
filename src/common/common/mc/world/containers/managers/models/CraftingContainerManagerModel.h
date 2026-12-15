#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/ContainerID.h"
#if !defined(LL_PLAT_S)
#include "mc/world/containers/ContainerEnumName.h"
#endif
#include "mc/world/containers/managers/models/ContainerManagerModel.h"
#include "mc/world/containers/models/FilterResult.h"
#if !defined(LL_PLAT_S)
#include "mc/world/containers/models/TextSearchMode.h"
#endif
#include "mc/world/item/ItemInstance.h"
#include "mc/world/item/crafting/RecipeIngredientSet.h"
#include "mc/world/level/BlockPos.h"

// auto generated forward declare list
// clang-format off
class ContainerModel;
class ContainerScreenContext;
#if !defined(LL_PLAT_S)
class CreativeItemGroupCategory;
class FilteredContainerModel;
#endif
class ItemStack;
class Player;
// clang-format on

class CraftingContainerManagerModel : public ::ContainerManagerModel {
public:
    // CraftingContainerManagerModel inner types define
    using FilterFunction = ::std::function<::FilterResult(::ItemInstance const&, bool)>;

public:
    // member variables
    // NOLINTBEGIN
    ::BlockPos                          mBlockPos;
    bool                                mWorkbench;
    bool                                mPocket;
    bool                                mCraftableFilterOn;
    ::std::string                       mSearchString;
    ::std::string                       mCaseFoldedSearchString;
    ::std::shared_ptr<::ContainerModel> mInventoryContainerModel;
    ::std::shared_ptr<::ContainerModel> mCraftingInputContainerModel;
    ::std::shared_ptr<::ContainerModel> mHotbarContainerModel;
    ::RecipeIngredientSet               mIngredientSet;
    ::ItemInstance                      mLastCraftedItem;
    int                                 mContainerPopulationTabIndex;
    uint64                              mContainerPopulationGroupIndex;
    uint64                              mContainerPopulationGroupItemIndex;
    uint64                              mContainerPopulationItemIndex;
    uint64                              mContainerPopulationTotalItemCount;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    virtual ~CraftingContainerManagerModel() /*override*/ = default;
#endif

#if !defined(LL_PLAT_S)
    virtual ~CraftingContainerManagerModel() /*override*/;
#endif

    virtual ::std::vector<::ItemStack> getItemCopies() const /*override*/;

    virtual void setSlot(int, ::ItemStack const&, bool) /*override*/;

    virtual ::ItemStack const& getSlot(int) const /*override*/;

    virtual void setData(int, int) /*override*/;

    virtual void broadcastChanges() /*override*/;

    virtual bool isValid(float pickRange) /*override*/;

    virtual bool tick() /*override*/;

    virtual ::ContainerScreenContext _postInit() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI CraftingContainerManagerModel(
        ::ContainerID        containerId,
        ::Player&            player,
        bool                 workbench,
        bool                 pocket,
        bool                 craftableFilterOn,
        ::BlockPos const&    pos,
        ::std::string const& inventorySearch
    );

    MCNAPI ::std::shared_ptr<::FilteredContainerModel> _createContainerModel(
        ::ContainerEnumName                                          containerEnumName,
        ::CreativeItemGroupCategory* const                           category,
        bool                                                         doExpando,
        ::std::function<::FilterResult(::ItemInstance const&, bool)> rule
    );

    MCNAPI ::FilterResult _filterByInventory(::ItemInstance const& item, bool includeCursorItem) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::FilterResult _filterByText(
        ::ItemInstance const& item,
        ::TextSearchMode      searchMode
    ) const;

    MCNAPI bool _foundInStartOfAnyWord(::std::string const& itemName) const;

    MCNAPI bool _hasUnlockedRecipes(::ItemInstance const& item) const;

    MCNAPI ::std::vector<::std::string> const getCraftingTags() const;

    MCNAPI bool hasIngredientSetChanged(::ItemStack const& inHand);

    MCNAPI void setIsFiltering(bool craftableFilterOn);

    MCNAPI void setSearchString(::std::string const& searchString);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    CraftingContainerManagerModel(
        ::ContainerID        containerId,
        ::Player&            player,
        bool                 workbench,
        bool                 pocket,
        bool                 craftableFilterOn,
        ::BlockPos const&    pos,
        ::std::string const& inventorySearch
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CraftingContainerManagerModel();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(
        ::ContainerID        containerId,
        ::Player&            player,
        bool                 workbench,
        bool                 pocket,
        bool                 craftableFilterOn,
        ::BlockPos const&    pos,
        ::std::string const& inventorySearch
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
    MCNAPI ::std::vector<::ItemStack> $getItemCopies() const;

    MCNAPI void $setSlot(int, ::ItemStack const&, bool);

    MCNAPI ::ItemStack const& $getSlot(int) const;

    MCNAPI void $setData(int, int);

    MCNAPI void $broadcastChanges();

    MCNAPI bool $isValid(float pickRange);

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $tick();

    MCNAPI ::ContainerScreenContext $_postInit();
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
