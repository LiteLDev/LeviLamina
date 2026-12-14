#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Poi {

struct PoiInstance {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 12> mUnkfaa014;
    ::ll::UntypedStorage<8, 8>  mUnk85de09;
    ::ll::UntypedStorage<1, 1>  mUnka1ea5e;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    PoiInstance& operator=(PoiInstance const&);
    PoiInstance();
#endif
    // NOLINTEND
};

} // namespace Poi
