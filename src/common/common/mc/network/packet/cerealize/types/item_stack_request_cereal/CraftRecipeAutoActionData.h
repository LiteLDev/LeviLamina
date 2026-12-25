#pragma once

#include "mc/_HeaderOutputPredefine.h"
#include "mc/network/packet/cerealize/types/item_stack_request_cereal/RecipeIngredientData.h"

// auto generated inclusion list
#include "mc/world/inventory/network/TypedServerNetId.h"

// auto generated forward declare list
// clang-format off
namespace ItemStackRequestCereal { struct RecipeIngredientData; }
struct RecipeNetIdTag;
// clang-format on

namespace ItemStackRequestCereal {

struct CraftRecipeAutoActionData {
public:
    // member variables
    // NOLINTBEGIN
    ::RecipeNetId                                                 mRecipeNetId;
    uchar                                                         mNumCrafts;
    ::std::vector<::ItemStackRequestCereal::RecipeIngredientData> mIngredients;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~CraftRecipeAutoActionData();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace ItemStackRequestCereal
