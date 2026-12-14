#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace OreUI {

struct ScreenReaderOptions {
public:
    // member variables
    // NOLINTBEGIN
    bool          canBeInterrupted;
    ::std::string interruptibleId;
    bool          isRequired;
    bool          shouldPlayInBackground;
    bool          shouldPlayWhenPlatformTTSEnabled;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::add_lvalue_reference_t<char const[25]> NAME();
    // NOLINTEND
};

} // namespace OreUI
