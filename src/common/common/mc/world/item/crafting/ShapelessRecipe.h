#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/item/crafting/Recipe.h"

// auto generated forward declare list
// clang-format off
class CraftingContainer;
class CraftingContext;
class ItemInstance;
class RecipeIngredient;
// clang-format on

class ShapelessRecipe : public ::Recipe {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::std::vector<::ItemInstance> const&
    assemble(::CraftingContainer& craftingContainer, ::CraftingContext& craftingContext) const /*override*/;

    virtual int getCraftingSize() const /*override*/;

    virtual ::RecipeIngredient const& getIngredient(int x, int y) const /*override*/;

    virtual bool isShapeless() const /*override*/;

    virtual bool matches(::CraftingContainer const& craftingContainer, ::CraftingContext const& craftingContext) const
        /*override*/;

    virtual int size() const /*override*/;

    virtual ~ShapelessRecipe() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit ShapelessRecipe(::Recipe::ConstructionContext&& context);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ShapelessRecipe(::ShapelessRecipe const&) = default;

    ShapelessRecipe(::ShapelessRecipe&&) = default;

#if !defined(LL_PLAT_A)
    explicit ShapelessRecipe(::Recipe::ConstructionContext&& context);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ShapelessRecipe& operator=(ShapelessRecipe const&);
    ShapelessRecipe();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Recipe::ConstructionContext&& context);
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCFOLD, MCNAPI)::std::vector<::ItemInstance> const& $assemble(
        ::CraftingContainer& craftingContainer,
        ::CraftingContext&   craftingContext
    ) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) int $getCraftingSize() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::RecipeIngredient const& $getIngredient(int x, int y) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $isShapeless() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    bool $matches(::CraftingContainer const& craftingContainer, ::CraftingContext const& craftingContext) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) int $size() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) static void** $vftable();
    // NOLINTEND
};
