#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace ItemStackRequestCereal {

struct CraftRecipeActionData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mRecipeNetId;
    uchar                      mNumCrafts;
    // NOLINTEND
};

} // namespace ItemStackRequestCereal
