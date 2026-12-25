#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/containers/controllers/ContainerController.h"
#include "mc/world/item/ItemInstance.h"
#if defined(LL_PLAT_S)
#include "mc/world/item/ItemStackBase.h"
#endif

// auto generated forward declare list
// clang-format off
class ContainerModel;
// clang-format on

class FurnaceContainerController : public ::ContainerController {
public:
    // member variables
    // NOLINTBEGIN
    ::ItemInstance mRecipeItem;
    ::ItemInstance mGhostItem;
    bool           mDisplayOnlyGhostItems;
    bool           mIsRecipeSmeltable;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    virtual ~FurnaceContainerController() /*override*/ = default;
#endif

#if !defined(LL_PLAT_S)
    virtual ~FurnaceContainerController() /*override*/;
#endif

    virtual ::ItemInstance const& getRecipeItem(int) const /*override*/;

    virtual void onRecipeSelected(::ItemInstance const& recipeItem, bool displayGhostItems);

    virtual void setGhostItem(::ItemInstance const& item);

    virtual ::ItemInstance const& getGhostItem() const;

    virtual int getBackgroundStyle(int slot, bool inventoryContainsItem) const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI FurnaceContainerController(::std::shared_ptr<::ContainerModel> containerModel, bool dropOnDelete);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void clearSelectedRecipe();

    MCNAPI bool isRecipeSmeltable() const;

    MCNAPI void setIsRecipeSmeltable(bool isRecipeSmeltable);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    FurnaceContainerController(::std::shared_ptr<::ContainerModel> containerModel, bool dropOnDelete);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FurnaceContainerController();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(::std::shared_ptr<::ContainerModel> containerModel, bool dropOnDelete);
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
    MCNAPI ::ItemInstance const& $getRecipeItem(int) const;

    MCNAPI void $onRecipeSelected(::ItemInstance const& recipeItem, bool displayGhostItems);

    MCNAPI void $setGhostItem(::ItemInstance const& item);

    MCNAPI ::ItemInstance const& $getGhostItem() const;

    MCNAPI int $getBackgroundStyle(int slot, bool inventoryContainsItem) const;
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
