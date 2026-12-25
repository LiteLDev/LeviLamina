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
    MCNAPI ~EventMeasurement();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace OreUI
