#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Actor;
// clang-format on

struct BeforeTamingEvent {
public:
    // member variables
    // NOLINTBEGIN
    ::Actor& mActor;
    ::Actor& mTamingActor;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    BeforeTamingEvent& operator=(BeforeTamingEvent const&);
    BeforeTamingEvent();
#endif
    // NOLINTEND
};
