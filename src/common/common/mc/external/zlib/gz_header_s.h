#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct gz_header_s {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>                                     mUnke12a41;
    ::ll::UntypedStorage<LL_PLATVAL_CA(4, 8), LL_PLATVAL_CA(4, 8)> LL_PLATVAL_CA(mUnke4122a, mUnk30489d);
    ::ll::UntypedStorage<4, 4>                                     mUnk61ca0c;
    ::ll::UntypedStorage<4, 4>                                     mUnkacccda;
    ::ll::UntypedStorage<8, 8>                                     mUnk9ede5d;
    ::ll::UntypedStorage<4, 4>                                     mUnk5fcd85;
    ::ll::UntypedStorage<4, 4>                                     mUnk60366b;
    ::ll::UntypedStorage<8, 8>                                     mUnkde9aac;
    ::ll::UntypedStorage<4, 4>                                     mUnk2f67c9;
    ::ll::UntypedStorage<8, 8>                                     mUnk455681;
    ::ll::UntypedStorage<4, 4>                                     mUnk23619f;
    ::ll::UntypedStorage<4, 4>                                     mUnk6f3b28;
    ::ll::UntypedStorage<4, 4>                                     mUnkbdafbe;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    gz_header_s& operator=(gz_header_s const&);
    gz_header_s();
#endif
    // NOLINTEND
};
