#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/clock/TimeMarkerErrorType.h"
#include "mc/world/level/clock/WorldClockErrorType.h"

struct WorldClockRegistrationError {
public:
    // member variables
    // NOLINTBEGIN
    ::std::variant<::WorldClockErrorType, ::TimeMarkerErrorType> mErrorType;
    ::std::string                                                mClockName;
    ::std::string                                                mTimeMarkerName;
    // NOLINTEND
};
