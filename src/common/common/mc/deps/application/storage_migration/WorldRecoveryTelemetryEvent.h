#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock {

struct WorldRecoveryTelemetryEvent {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk57e69b;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk935e62;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk200f1d;
    ::ll::UntypedStorage<4, 4>                     mUnkbf1c36;
    ::ll::UntypedStorage<4, 4>                     mUnk5e24dc;
    ::ll::UntypedStorage<4, 4>                     mUnk74eed2;
    ::ll::UntypedStorage<8, 8>                     mUnk2fa277;
    ::ll::UntypedStorage<8, 8>                     mUnk6a9fdf;
    ::ll::UntypedStorage<8, 8>                     mUnk7521ca;
    ::ll::UntypedStorage<1, 1>                     mUnke1636c;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI ~WorldRecoveryTelemetryEvent();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    WorldRecoveryTelemetryEvent& operator=(WorldRecoveryTelemetryEvent const&);
    WorldRecoveryTelemetryEvent();
#endif

#if !defined(LL_PLAT_S)
    WorldRecoveryTelemetryEvent& operator=(WorldRecoveryTelemetryEvent const&);
    WorldRecoveryTelemetryEvent();
    WorldRecoveryTelemetryEvent(WorldRecoveryTelemetryEvent const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace Bedrock
