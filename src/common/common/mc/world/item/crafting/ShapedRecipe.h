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

class ShapedRecipe : public ::Recipe {
public:
    // member variables
    // NOLINTBEGIN
    bool mAssumeSymmetry;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ShapedRecipe() /*override*/;

    virtual ::std::vector<::ItemInstance> const& assemble(::CraftingContainer&, ::CraftingContext&) const /*override*/;

    virtual int getCraftingSize() const /*override*/;

    virtual ::RecipeIngredient const& getIngredient(int x, int y) const /*override*/;

    virtual bool isShapeless() const /*override*/;

    virtual bool matches(::CraftingContainer const& craftSlots, ::CraftingContext const&) const /*override*/;

    virtual int size() const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ShapedRecipe(::Recipe::ConstructionContext&& context, int width, int height, bool assumeSymmetry);

    MCNAPI bool assumeSymmetry() const;
#endif

    MCNAPI bool matches(::CraftingContainer const& craftSlots, int xOffs, int yOffs, bool xFlip) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ShapedRecipe(::ShapedRecipe const&) = default;

    ShapedRecipe(::ShapedRecipe&&) = default;

#if !defined(LL_PLAT_A)
    ShapedRecipe(::Recipe::ConstructionContext&& context, int width, int height, bool assumeSymmetry);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ShapedRecipe& operator=(ShapedRecipe const&);
    ShapedRecipe();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Recipe::ConstructionContext&& context, int width, int height, bool assumeSymmetry);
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
    LL_PLATVAL_CA(
        MCFOLD,
        MCNAPI
    )::std::vector<::ItemInstance> const& $assemble(::CraftingContainer&, ::CraftingContext&) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) int $getCraftingSize() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::RecipeIngredient const& $getIngredient(int x, int y) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $isShapeless() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $matches(::CraftingContainer const& craftSlots, ::CraftingContext const&) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) int $size() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) static void** $vftable();
    // NOLINTEND
};
