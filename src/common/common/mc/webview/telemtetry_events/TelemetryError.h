#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace TelemtetryEvents {

struct TelemetryError {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk17fe99;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI ~TelemetryError();
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ::std::string toJsonStr() const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    TelemetryError& operator=(TelemetryError const&);
    TelemetryError();
#endif

#if defined(LL_PLAT_C)
    TelemetryError& operator=(TelemetryError const&);
    TelemetryError();
    TelemetryError(TelemetryError const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace TelemtetryEvents
