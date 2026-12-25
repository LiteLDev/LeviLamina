#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct CrashDumpLogSectionHeader {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 16> mUnk966daa;
    ::ll::UntypedStorage<4, 4>  mUnkf8004d;
    ::ll::UntypedStorage<4, 4>  mUnk5c7aa1;
    ::ll::UntypedStorage<4, 4>  mUnk3d2f50;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    CrashDumpLogSectionHeader& operator=(CrashDumpLogSectionHeader const&);
    CrashDumpLogSectionHeader();
#endif
    // NOLINTEND
};
