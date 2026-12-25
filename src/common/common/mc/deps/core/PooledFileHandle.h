#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Core {

struct PooledFileHandle {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16>                                      mUnk6b4ea0;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)> mUnkdbdc35;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    PooledFileHandle& operator=(PooledFileHandle const&);
    PooledFileHandle();
#endif
    // NOLINTEND
};

} // namespace Core
