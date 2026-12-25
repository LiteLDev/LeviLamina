#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock::StaticOptimizedStringDetail {

union StringData {
public:
    // member variables
    // NOLINTBEGIN
    uchar                      mUnkd2fba7 : 7;
    uchar                      mUnkf27514 : 1;
    ::ll::UntypedStorage<1, 1> mUnk571d39;
    // NOLINTEND
};

} // namespace Bedrock::StaticOptimizedStringDetail
