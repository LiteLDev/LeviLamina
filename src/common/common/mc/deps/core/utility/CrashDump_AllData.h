#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct CrashDump_AllData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>     mUnk3e1fb5;
    ::ll::UntypedStorage<4, 4>     mUnk2c2ec7;
    ::ll::UntypedStorage<4, 4>     mUnk2d1ee2;
    ::ll::UntypedStorage<1, 1592>  mUnk445480;
    ::ll::UntypedStorage<8, 2344>  mUnk3c10ce;
    ::ll::UntypedStorage<4, 49168> mUnk2d2674;
    ::ll::UntypedStorage<8, 8208>  mUnkb756e6;
    ::ll::UntypedStorage<8, 272>   mUnkccb107;
    ::ll::UntypedStorage<4, 1552>  mUnkf2f407;
    ::ll::UntypedStorage<4, 1040>  mUnk15c6e6;
    ::ll::UntypedStorage<4, 272>   mUnkf11f42;
    ::ll::UntypedStorage<4, 336>   mUnk3bce3d;
    ::ll::UntypedStorage<4, 400>   mUnk472362;
    ::ll::UntypedStorage<4, 400>   mUnk89fc2d;
    ::ll::UntypedStorage<8, 8>     mUnkc629c4;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI CrashDump_AllData();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    CrashDump_AllData() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CrashDump_AllData& operator=(CrashDump_AllData const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND
};
