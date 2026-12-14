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
#if defined(LL_PLAT_A)
    MCNAPI ~OreUIScreenConfiguration();
#endif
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
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace ui
