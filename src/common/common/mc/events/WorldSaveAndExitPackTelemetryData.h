#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct WorldSaveAndExitPackTelemetryData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkebf7eb;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkd1c318;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk151157;
    ::ll::UntypedStorage<1, 1>                     mUnk69889a;
    ::ll::UntypedStorage<1, 1>                     mUnk529c13;
    ::ll::UntypedStorage<8, 8>                     mUnkf9d3a8;
    ::ll::UntypedStorage<1, 1>                     mUnk6a2feb;
    ::ll::UntypedStorage<1, 1>                     mUnkeb2c98;
    ::ll::UntypedStorage<1, 1>                     mUnka702ee;
    ::ll::UntypedStorage<1, 1>                     mUnk6582b4;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) ~WorldSaveAndExitPackTelemetryData();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WorldSaveAndExitPackTelemetryData& operator=(WorldSaveAndExitPackTelemetryData const&);
    WorldSaveAndExitPackTelemetryData();
    WorldSaveAndExitPackTelemetryData(WorldSaveAndExitPackTelemetryData const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $destructor();
    // NOLINTEND
};
