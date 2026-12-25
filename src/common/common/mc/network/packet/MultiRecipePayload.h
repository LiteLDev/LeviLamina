#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/platform/UUID.h"
#include "mc/world/inventory/network/TypedServerNetId.h"

// auto generated forward declare list
// clang-format off
struct RecipeNetIdTag;
// clang-format on

struct MultiRecipePayload {
public:
    // member variables
    // NOLINTBEGIN
    ::mce::UUID   mUuid;
    ::RecipeNetId mNetId;
    // NOLINTEND
};
