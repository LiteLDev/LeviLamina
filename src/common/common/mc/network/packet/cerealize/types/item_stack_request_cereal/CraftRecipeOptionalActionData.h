#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace ItemStackRequestCereal {

struct CraftRecipeOptionalActionData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mRecipeNetId;
    int                        mFilteredStringIndex;
    // NOLINTEND
};

} // namespace ItemStackRequestCereal
