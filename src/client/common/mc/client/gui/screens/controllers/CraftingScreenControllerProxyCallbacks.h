#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/containers/controllers/ItemCraftType.h"

// auto generated forward declare list
// clang-format off
class ContainerController;
class ItemStack;
class ItemStackBase;
class Recipe;
struct ItemTransferAmount;
// clang-format on

struct CraftingScreenControllerProxyCallbacks {
public:
    // member variables
    // NOLINTBEGIN
    ::std::function<::ContainerController*(::std::string const&)>        mGetContainerController;
    ::std::function<void(::std::string const&, int, ::ItemCraftType)>    mRecipeAutoCraft;
    ::std::function<void(::std::string const&, int)>                     mHandleRecipeSelect;
    ::std::function<void(::Recipe const*)>                               mHandleRecipePlaceInputs;
    ::std::function<void(::std::string const&, int)>                     mHandleAutoPlace;
    ::std::function<void(::std::string const&, int)>                     mHandleAutoPlaceOne;
    ::std::function<void(::std::string const&, int)>                     mHandleTouchControlsCraft;
    ::std::function<::std::string(::std::string const&, int)>            mGetRecipeHoverText;
    ::std::function<::std::string(::std::string const&, int)>            mGetExpandoItemGroupName;
    ::std::function<void()>                                              mLeaveScreen;
    ::std::function<void(int)>                                           mSetLeftInventoryTab;
    ::std::function<void(::std::string const&, int)>                     mHandleTakeAll;
    ::std::function<void(::std::string const&, int)>                     mHandlePlaceAll;
    ::std::function<void(::std::string const&, int)>                     mHandlePlaceOne;
    ::std::function<::ItemStack const&(::std::string const&, int)>       mHandleGetItemStack;
    ::std::function<::ItemStackBase const&(::std::string const&, int)>   mHandleGetVisualItemStack;
    ::std::function<bool(::std::string const&, int, ::ItemStack const&)> mMoveItemFromSlotIntoStorageItem;
    ::std::function<void(::std::string const&, int, ::ItemStack const&)>
        mMoveItemFromSlotIntoStorageItemWithoutClientValidation;
    ::std::function<bool(::ItemStack const&, ::std::string const&, int)> mMoveTopItemFromStorageItem;
    ::std::function<bool(::ItemStack const&, int, ::ItemStack const&)>   mMoveSelectedItemFromStorageItemToStorageItem;
    ::std::function<void(::std::string const&, int, ::ItemTransferAmount)> mHandleDropItem;
    ::std::function<void(::std::string const&, int)>                       mHoverContainerSlot;
    ::std::function<bool(::std::string const&, int)>                       mIsRecipeSlotCraftable;
    // NOLINTEND
};
