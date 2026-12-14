#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace brstd::detail {

struct ConditionVariableShim {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<64, 64> mUnke084bc;
    ::ll::UntypedStorage<64, 64> mUnk22c3b1;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ConditionVariableShim& operator=(ConditionVariableShim const&);
    ConditionVariableShim();
#endif
    // NOLINTEND
};

} // namespace brstd::detail
