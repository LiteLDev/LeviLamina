#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/v1_20_80/particle/VectorEvents.h"

namespace SharedTypes::v1_20_80 {

struct DistanceEvent {
public:
    // member variables
    // NOLINTBEGIN
    float                                 mDistanceInterval;
    ::SharedTypes::v1_20_80::VectorEvents mEventNames;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~DistanceEvent();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    DistanceEvent() = default;

    DistanceEvent(float, ::SharedTypes::v1_20_80::VectorEvents);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace SharedTypes::v1_20_80
