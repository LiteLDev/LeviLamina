#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/containers/controllers/ContainerController.h"
#if defined(LL_PLAT_S)
#include "mc/world/item/ItemInstance.h"
#include "mc/world/item/ItemStackBase.h"
#endif

// auto generated forward declare list
// clang-format off
class ContainerModel;
#if !defined(LL_PLAT_S)
class ItemInstance;
#endif
class Recipe;
// clang-format on

class CraftingContainerController : public ::ContainerController {
public:
    // member variables
    // NOLINTBEGIN
    ::Recipe const*               mCurrentRecipe;
    int                           mGridSize;
    bool                          mDisplayOnlyGhostItems;
    ::std::vector<::ItemInstance> mGhostItems;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    virtual ~CraftingContainerController() /*override*/ = default;
#endif

#if !defined(LL_PLAT_S)
    virtual ~CraftingContainerController() /*override*/;
#endif

    virtual ::ItemInstance const& getRecipeItem(int index) const = 0;

    virtual void onRecipeSelected(::Recipe const* recipe, uint64 gridSize, bool displayGhostItems);

    virtual void clearSelectedRecipe();

    virtual ::Recipe const* getSelectedRecipe() const;

    virtual void setGhostItem(::ItemInstance const& item, int slot, bool showStackSize);

    virtual ::ItemInstance const& getGhostItem(int slot) const;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI CraftingContainerController(::std::shared_ptr<::ContainerModel> containerModel, bool dropOnDelete);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    CraftingContainerController(::std::shared_ptr<::ContainerModel> containerModel, bool dropOnDelete);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CraftingContainerController();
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
    MCNAPI void $onRecipeSelected(::Recipe const* recipe, uint64 gridSize, bool displayGhostItems);

    MCNAPI void $clearSelectedRecipe();

    MCNAPI ::Recipe const* $getSelectedRecipe() const;

    MCNAPI void $setGhostItem(::ItemInstance const& item, int slot, bool showStackSize);

    MCNAPI ::ItemInstance const& $getGhostItem(int slot) const;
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
