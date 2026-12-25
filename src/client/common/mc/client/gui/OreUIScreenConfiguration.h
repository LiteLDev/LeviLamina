#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Option;
// clang-format on

namespace ui {

class OreUIScreenConfiguration {
public:
    // member variables
    // NOLINTBEGIN
    ::Option*               mIsSelectedOption;
    ::Option*               mIsForceEnabledOption;
    ::std::function<bool()> mIsSelected;
    ::std::function<bool()> mIsSupported;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~OreUIScreenConfiguration();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    OreUIScreenConfiguration(::Option*, ::Option*);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    OreUIScreenConfiguration();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace ui
