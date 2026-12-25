#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct ProfilerLiteTelemetry {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>  mUnk2cd730;
    ::ll::UntypedStorage<4, 4>  mUnk347423;
    ::ll::UntypedStorage<4, 4>  mUnk688c3c;
    ::ll::UntypedStorage<4, 4>  mUnkd27b6e;
    ::ll::UntypedStorage<4, 4>  mUnk703a97;
    ::ll::UntypedStorage<4, 4>  mUnk4fc90f;
    ::ll::UntypedStorage<4, 4>  mUnk15323b;
    ::ll::UntypedStorage<4, 4>  mUnk1ece8b;
    ::ll::UntypedStorage<4, 4>  mUnkb04b3b;
    ::ll::UntypedStorage<4, 4>  mUnk9a6e68;
    ::ll::UntypedStorage<4, 4>  mUnk31f8f1;
    ::ll::UntypedStorage<4, 4>  mUnk48e1fd;
    ::ll::UntypedStorage<8, 24> mUnke97c4b;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~ProfilerLiteTelemetry();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ProfilerLiteTelemetry& operator=(ProfilerLiteTelemetry const&);
    ProfilerLiteTelemetry();
    ProfilerLiteTelemetry(ProfilerLiteTelemetry const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
