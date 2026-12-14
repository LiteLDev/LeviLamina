#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/events/Measurement.h"

namespace OreUI {

struct EventMeasurement {
public:
    // member variables
    // NOLINTBEGIN
    ::std::variant<::std::string, bool, double>    value;
    ::Social::Events::Measurement::AggregationType aggregationType;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~EventMeasurement();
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

} // namespace OreUI
