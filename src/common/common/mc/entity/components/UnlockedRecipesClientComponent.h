#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/deps/shared_types/item/CreativeItemCategory.h"
#endif

// auto generated forward declare list
// clang-format off
class Recipe;
#if !defined(LL_PLAT_S)
class Recipes;
#endif
// clang-format on

class UnlockedRecipesClientComponent {
public:
    // member variables
    // NOLINTBEGIN
    int                                 mUnlockedCategories;
    int                                 mNewlyUnlockedCategories;
    ::std::unordered_set<int>           mUnlockedItems;
    ::std::unordered_set<::std::string> mUnlockedRecipes;
    ::std::unordered_set<::std::string> mNewlyUnlockedRecipes;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI UnlockedRecipesClientComponent();

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void addUnlockedRecipes(
        ::Recipes const&                    recipes,
        ::std::vector<::std::string> const& unlockedRecipeIds,
        bool                                newlyUnlocked
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void clearNewlyUnlockedData();

    MCNAPI ::std::unordered_set<::std::string> const& getNewlyUnlockedRecipes() const;

    MCNAPI bool isCategoryUnlocked(::SharedTypes::CreativeItemCategory category) const;

    MCNAPI bool isItemUnlocked(int idAux) const;
#endif

    MCNAPI bool isRecipeUnlocked(::Recipe const& recipe) const;

    MCNAPI bool isRecipeUnlocked(::std::string const& recipeId) const;

#if !defined(LL_PLAT_S)
    MCNAPI void removeAllRecipes();

    MCNAPI void removeRecipes(::Recipes const& recipes, ::std::vector<::std::string> const& unlockedRecipeIds);

    MCNAPI ~UnlockedRecipesClientComponent();
#endif

#if defined(LL_PLAT_C)
    MCNAPI ::UnlockedRecipesClientComponent& operator=(::UnlockedRecipesClientComponent&&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    UnlockedRecipesClientComponent() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    UnlockedRecipesClientComponent& operator=(UnlockedRecipesClientComponent const&);
    UnlockedRecipesClientComponent(UnlockedRecipesClientComponent const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
