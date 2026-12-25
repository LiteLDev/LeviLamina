#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace absl {

struct TimeConversion {
public:
    // TimeConversion inner types define
    enum class Kind : LL_PLATVAL_CA(int, uint){
        UNIQUE   = 0,
        SKIPPED  = 1,
        REPEATED = 2,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 12> mUnk55ed68;
    ::ll::UntypedStorage<4, 12> mUnk5fa7c1;
    ::ll::UntypedStorage<4, 12> mUnkd926ee;
    ::ll::UntypedStorage<4, 4>  mUnk3fdba7;
    ::ll::UntypedStorage<1, 1>  mUnkff2187;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    TimeConversion& operator=(TimeConversion const&);
    TimeConversion();
#endif
    // NOLINTEND
};

} // namespace absl
