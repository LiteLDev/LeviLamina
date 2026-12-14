#pragma once

#include "mc/_HeaderOutputPredefine.h"

#if !defined(LL_PLAT_C)

struct HCInitArgs {
public:
    // member variables
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    ::ll::UntypedStorage<8, 8> mUnk2ca41b;
#endif
#if defined(LL_PLAT_A)
    ::ll::UntypedStorage<8, 8> mUnkfe6876;
    ::ll::UntypedStorage<8, 8> mUnkd08dc5;
#endif
    // NOLINTEND
};

#endif
