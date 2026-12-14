#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/input/TouchEventResult.h"
#if defined(LL_PLAT_A)
#include "mc/deps/input/TouchState.h"
#endif

// auto generated forward declare list
// clang-format off
struct TouchPoint;
// clang-format on

class TouchPointResults {
public:
    // TouchPointResults inner types define
    using TouchEventResults = ::std::vector<::std::pair<::TouchPoint, ::TouchEventResult>>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::std::pair<::TouchPoint, ::TouchEventResult>> _touchEventResults;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void addPointer(int id, ::TouchState state, float x, float y, bool captured, bool startedInactive);
#endif
    // NOLINTEND
};
