#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct trad_pkware {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnke809f2;
    ::ll::UntypedStorage<4, 12> mUnkfe5064;
    ::ll::UntypedStorage<8, 8>  mUnk86c9d0;
    ::ll::UntypedStorage<1, 1>  mUnkd02d17;
    ::ll::UntypedStorage<2, 4>  mUnkeeb93e;
    ::ll::UntypedStorage<8, 16> mUnk9948b5;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    trad_pkware& operator=(trad_pkware const&);
    trad_pkware();
#endif
    // NOLINTEND
};
