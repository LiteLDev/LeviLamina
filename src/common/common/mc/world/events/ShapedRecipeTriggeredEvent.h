#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Recipe;
// clang-format on

struct ShapedRecipeTriggeredEvent {
public:
    // member variables
    // NOLINTBEGIN
    ::gsl::not_null<::Recipe const*> mCraftingRecipe;
    bool                             mIsAutoCraft;
    // NOLINTEND
};
