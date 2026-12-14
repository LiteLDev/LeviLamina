#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace PackDeletionTelemetry {

struct EventData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkd7116c;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(72, 56)> mUnk1f7f8e;
    ::ll::UntypedStorage<8, 40>                    mUnkb6cff0;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~EventData();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    EventData& operator=(EventData const&);
    EventData();
#endif

#if defined(LL_PLAT_A)
    EventData& operator=(EventData const&);
    EventData();
    EventData(EventData const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace PackDeletionTelemetry
