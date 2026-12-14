#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Core {

struct PendingWrite {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk40ccaf;
    ::ll::UntypedStorage<1, 2>                     mUnkc0c886;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    PendingWrite& operator=(PendingWrite const&);
    PendingWrite();
#endif
    // NOLINTEND
};

} // namespace Core
