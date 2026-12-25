#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Social::Events {

struct ServerTelemetryData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkd50eb9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkc95be9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk73228e;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk289f7d;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCNAPI, MCAPI) ServerTelemetryData(::Social::Events::ServerTelemetryData const&);

    LL_PLATVAL_CA(MCNAPI, MCAPI) ~ServerTelemetryData();

#if !defined(LL_PLAT_A)
    MCNAPI ::Social::Events::ServerTelemetryData& operator=(::Social::Events::ServerTelemetryData&&);
#endif

#if defined(LL_PLAT_C)
    MCNAPI ::Social::Events::ServerTelemetryData& operator=(::Social::Events::ServerTelemetryData const&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_C)
    ServerTelemetryData& operator=(ServerTelemetryData const&);
    ServerTelemetryData();
#endif

#if defined(LL_PLAT_C)
    ServerTelemetryData();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCNAPI, MCAPI) void* $constructor(::Social::Events::ServerTelemetryData const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCNAPI, MCAPI) void $destructor();
    // NOLINTEND
};

} // namespace Social::Events
