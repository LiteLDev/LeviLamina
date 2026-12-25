#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace renoir {

struct alignas(LL_PLATVAL_SC(8, 4)) CreatePSOCmd {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 148> mUnkc5b8b1;
    ::ll::UntypedStorage<4, 4>   mUnk68c0ad;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    CreatePSOCmd& operator=(CreatePSOCmd const&);
    CreatePSOCmd();
#endif
    // NOLINTEND
};

} // namespace renoir
