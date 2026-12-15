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
    LL_PLATVAL_SC(MCNAPI, MCAPI) ~LocStringData();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCFOLD) void $destructor();
    // NOLINTEND
};

} // namespace Settings
