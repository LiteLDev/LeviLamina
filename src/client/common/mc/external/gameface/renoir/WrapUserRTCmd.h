#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace renoir {

struct WrapUserRTCmd {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnke9af5b;
    ::ll::UntypedStorage<4, 52> mUnk47a8b4;
    ::ll::UntypedStorage<4, 4>  mUnkc5c830;
    ::ll::UntypedStorage<8, 8>  mUnkb0fb8a;
    ::ll::UntypedStorage<4, 16> mUnk4da55d;
    ::ll::UntypedStorage<8, 8>  mUnk8b0760;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    WrapUserRTCmd& operator=(WrapUserRTCmd const&);
    WrapUserRTCmd();
#endif
    // NOLINTEND
};

} // namespace renoir
