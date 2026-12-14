#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Settings {

struct LocStringData {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                id;
    ::std::vector<::std::string> parameters;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~LocStringData();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Settings
