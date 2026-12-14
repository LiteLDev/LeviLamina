#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace renoir {

struct WrapUserTextureCmd {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>  mUnk746a83;
    ::ll::UntypedStorage<4, 52> mUnk9189df;
    ::ll::UntypedStorage<8, 8>  mUnkf17887;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    WrapUserTextureCmd& operator=(WrapUserTextureCmd const&);
    WrapUserTextureCmd();
#endif
    // NOLINTEND
};

} // namespace renoir
