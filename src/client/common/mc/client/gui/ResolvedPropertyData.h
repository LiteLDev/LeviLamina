#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace UI::Resources {

struct ResolvedPropertyData {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string name;
    ::std::string value;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~ResolvedPropertyData();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace UI::Resources
