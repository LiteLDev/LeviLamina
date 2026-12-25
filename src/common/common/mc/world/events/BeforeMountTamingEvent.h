#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Actor;
// clang-format on

struct BeforeMountTamingEvent {
public:
    // member variables
    // NOLINTBEGIN
    ::Actor& mPassenger;
    ::Actor& mMount;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    BeforeMountTamingEvent& operator=(BeforeMountTamingEvent const&);
    BeforeMountTamingEvent();
#endif
    // NOLINTEND
};
