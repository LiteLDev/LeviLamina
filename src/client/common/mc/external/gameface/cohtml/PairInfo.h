#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace cohtml {

struct PairInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 8>  mUnk9de2fe;
    ::ll::UntypedStorage<8, 16> mUnke60257;
    ::ll::UntypedStorage<8, 16> mUnk7e3088;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    PairInfo& operator=(PairInfo const&);
    PairInfo();
#endif
    // NOLINTEND
};

} // namespace cohtml
