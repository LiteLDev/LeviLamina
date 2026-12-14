#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Util {

struct ReplacementResults {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnkb630e6;
    ::ll::UntypedStorage<4, 4> mUnk572316;
    ::ll::UntypedStorage<4, 4> mUnk148442;
    ::ll::UntypedStorage<4, 4> mUnke64933;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ReplacementResults& operator=(ReplacementResults const&);
    ReplacementResults();
#endif
    // NOLINTEND
};

} // namespace Util
