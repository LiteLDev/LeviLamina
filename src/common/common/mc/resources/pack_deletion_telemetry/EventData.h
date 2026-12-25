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
    MCNAPI ~EventData();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EventData& operator=(EventData const&);
    EventData();
    EventData(EventData const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace PackDeletionTelemetry
