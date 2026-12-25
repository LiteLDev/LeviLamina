#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace brstd::detail {

struct MutexShim {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 64> mUnk544f4a;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 64> mUnk5aa4ee;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MutexShim& operator=(MutexShim const&);
    MutexShim();
#endif
    // NOLINTEND
};

} // namespace brstd::detail
