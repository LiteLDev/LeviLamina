#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct JSMapRecord {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>  mUnke8e065;
    int                         mUnk6664cc : 8;
    ::ll::UntypedStorage<8, 16> mUnk91083c;
    ::ll::UntypedStorage<8, 8>  mUnkc7b8ce;
    ::ll::UntypedStorage<8, 16> mUnk9c42b3;
    ::ll::UntypedStorage<8, 16> mUnk94e15e;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    JSMapRecord& operator=(JSMapRecord const&);
    JSMapRecord();
#endif
    // NOLINTEND
};
