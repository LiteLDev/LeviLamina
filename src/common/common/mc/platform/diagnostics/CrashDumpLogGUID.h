#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct CrashDumpLogGUID {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnk1202b4;
    ::ll::UntypedStorage<2, 2> mUnkcabd78;
    ::ll::UntypedStorage<2, 2> mUnk1ffa91;
    ::ll::UntypedStorage<1, 8> mUnkb6ed50;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    CrashDumpLogGUID& operator=(CrashDumpLogGUID const&);
    CrashDumpLogGUID();
#endif
    // NOLINTEND
};
