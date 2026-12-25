#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct CrashDumpLogBlobHeader {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnkc30d05;
    ::ll::UntypedStorage<4, 4> mUnkac9d21;
    ::ll::UntypedStorage<4, 4> mUnke35345;
    ::ll::UntypedStorage<4, 4> mUnk520ebe;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    CrashDumpLogBlobHeader& operator=(CrashDumpLogBlobHeader const&);
    CrashDumpLogBlobHeader();
#endif
    // NOLINTEND
};
