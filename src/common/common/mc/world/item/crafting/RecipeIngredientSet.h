#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class ItemStack;
#endif
#if !defined(LL_PLAT_S)
class ItemStackBase;
#endif
// clang-format on

class RecipeIngredientSet {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unordered_map<int, int> mSet;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI RecipeIngredientSet();
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ~RecipeIngredientSet();

    MCNAPI void add(::ItemStackBase const& item);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void add(::std::vector<::ItemStack> const& list);

    MCNAPI bool empty() const;

    MCNAPI bool operator!=(::RecipeIngredientSet const& lhs) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    RecipeIngredientSet() = default;
#endif

#if defined(LL_PLAT_S)
    ~RecipeIngredientSet() = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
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
