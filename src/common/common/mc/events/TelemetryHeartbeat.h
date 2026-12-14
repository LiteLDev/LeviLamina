#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Social::Events {

class TelemetryHeartbeat {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>                    mUnk9d22dd;
    ::ll::UntypedStorage<8, 8>                                        mUnka36826;
    ::ll::UntypedStorage<8, 8>                                        mUnkfb155c;
    ::ll::UntypedStorage<8, 8>                                        mUnka0f533;
    ::ll::UntypedStorage<8, 8>                                        mUnkca21a1;
    ::ll::UntypedStorage<8, 8>                                        mUnk88f481;
    ::ll::UntypedStorage<1, 1>                                        mUnk1411e0;
    ::ll::UntypedStorage<8, 8>                                        mUnk156261;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk6ef80c;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void beat();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    TelemetryHeartbeat() = default;

    ~TelemetryHeartbeat() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    TelemetryHeartbeat& operator=(TelemetryHeartbeat const&);
#endif
    // NOLINTEND
};

} // namespace Social::Events
