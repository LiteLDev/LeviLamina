#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class RecipeIngredient;
// clang-format on

class RecipeUnlockingRequirement {
public:
    // RecipeUnlockingRequirement inner types define
    enum class UnlockingContext : int {
        None               = 0,
        AlwaysUnlocked     = 1,
        PlayerInWater      = 2,
        PlayerHasManyItems = 3,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::RecipeUnlockingRequirement::UnlockingContext mContext;
    ::std::vector<::RecipeIngredient>              mIngredients;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI RecipeUnlockingRequirement();

    MCNAPI explicit RecipeUnlockingRequirement(::std::vector<::RecipeIngredient> unlockingIngredients);

    MCNAPI explicit RecipeUnlockingRequirement(::RecipeUnlockingRequirement::UnlockingContext context);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) ~RecipeUnlockingRequirement();

#if defined(LL_PLAT_A)
    MCNAPI bool canBeUnlockedByContext(::RecipeUnlockingRequirement::UnlockingContext context) const;

    MCNAPI bool canBeUnlockedByIngredient(::RecipeIngredient const& ingredient) const;

    MCNAPI ::RecipeUnlockingRequirement::UnlockingContext getUnlockingContext() const;

    MCNAPI ::std::vector<::RecipeIngredient> const& getUnlockingIngredients() const;

    MCNAPI bool isUnlockable() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    RecipeUnlockingRequirement() = default;

    explicit RecipeUnlockingRequirement(::std::vector<::RecipeIngredient> unlockingIngredients);

    explicit RecipeUnlockingRequirement(::RecipeUnlockingRequirement::UnlockingContext context);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(::std::vector<::RecipeIngredient> unlockingIngredients);

    MCNAPI void* $constructor(::RecipeUnlockingRequirement::UnlockingContext context);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $destructor();
    // NOLINTEND
};
