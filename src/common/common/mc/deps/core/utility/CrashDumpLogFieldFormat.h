#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct CrashDumpLogFieldFormat {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 24> mUnkf4b19b;
    ::ll::UntypedStorage<4, 4>  mUnk17700f;
    ::ll::UntypedStorage<4, 4>  mUnk458e7f;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    CrashDumpLogFieldFormat& operator=(CrashDumpLogFieldFormat const&);
    CrashDumpLogFieldFormat();
#endif
    // NOLINTEND
};
