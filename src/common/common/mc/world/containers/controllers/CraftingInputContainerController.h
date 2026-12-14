#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_S)
#include "mc/world/containers/controllers/ContainerController.h"
#endif
#include "mc/world/containers/controllers/CraftingContainerController.h"
#if defined(LL_PLAT_S)
#include "mc/world/item/ItemInstance.h"
#include "mc/world/item/ItemStackBase.h"
#endif

// auto generated forward declare list
// clang-format off
class ContainerModel;
#if !defined(LL_PLAT_S)
class ItemInstance;
class Recipe;
class RecipeIngredient;
#endif
// clang-format on

class CraftingInputContainerController : public ::CraftingContainerController {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::ItemInstance> mRecipeItems;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    virtual ~CraftingInputContainerController() /*override*/ = default;
#endif

#if !defined(LL_PLAT_S)
    virtual ~CraftingInputContainerController() /*override*/;
#endif

    virtual int getBackgroundStyle(int slot, bool inventoryContainsItem) const /*override*/;

    virtual ::ItemInstance const& getRecipeItem(int slot) const /*override*/;

    virtual void clearSelectedRecipe() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void onRecipeSelectedWithSpecificIngredients(
        ::Recipe const*                          recipe,
        uint64                                   gridSize,
        bool                                     displayGhostItems,
        ::std::vector<::RecipeIngredient> const& ingredients
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit CraftingInputContainerController(::std::shared_ptr<::ContainerModel>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CraftingInputContainerController();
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
    MCNAPI int $getBackgroundStyle(int slot, bool inventoryContainsItem) const;

    MCNAPI ::ItemInstance const& $getRecipeItem(int slot) const;

    MCNAPI void $clearSelectedRecipe();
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
