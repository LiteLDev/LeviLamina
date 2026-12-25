#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace dcsctp {

struct SendOptions {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1>  mUnk794ebd;
    ::ll::UntypedStorage<4, 8>  mUnke21479;
    ::ll::UntypedStorage<8, 16> mUnkb11085;
    ::ll::UntypedStorage<8, 8>  mUnkea4ba8;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    SendOptions& operator=(SendOptions const&);
    SendOptions();
#endif
    // NOLINTEND
};

} // namespace dcsctp
