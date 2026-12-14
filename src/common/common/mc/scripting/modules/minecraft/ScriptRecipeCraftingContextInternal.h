#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class CraftingContext;
class HashedString;
class ItemStack;
class Recipe;
class Recipes;
namespace ScriptModuleMinecraft { struct ScriptRecipeMapping; }
// clang-format on

namespace ScriptModuleMinecraft::ScriptRecipeCraftingContextInternal {

// functions
// NOLINTBEGIN
MCNAPI ::std::vector<::ItemStack> getOutputStacksForInput(
    ::Recipes const&                                    recipes,
    ::CraftingContext const&                            craftingContext,
    ::ScriptModuleMinecraft::ScriptRecipeMapping const& recipeMapping,
    ::ItemStack const&                                  input
);

MCNAPI ::std::vector<::std::reference_wrapper<::Recipe const>> getRecipes(
    ::Recipes const&         recipes,
    ::CraftingContext const& craftingContext,
    ::HashedString const&    craftingTag,
    ::ItemStack              item
);
// NOLINTEND

} // namespace ScriptModuleMinecraft::ScriptRecipeCraftingContextInternal
