#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock::Debug {

class TrackedDebugDataSource {
public:
    // TrackedDebugDataSource inner types declare
    // clang-format off
    struct StackRecord;
    // clang-format on

    // TrackedDebugDataSource inner types define
    struct StackRecord {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 24> mUnk8c450f;
        ::ll::UntypedStorage<8, 24> mUnk5e9c17;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        StackRecord& operator=(StackRecord const&);
        StackRecord();
#endif
        // NOLINTEND
    };
};

} // namespace Bedrock::Debug
