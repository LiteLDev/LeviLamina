#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class BlockPos;
// clang-format on

namespace GameLightingChecker {

struct CheckAreaForLightingResults {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::BlockPos> mErrorList;
    uint64                    mNumBlocksChecked;
    bool                      mSuccess;
    // NOLINTEND
};

} // namespace GameLightingChecker
