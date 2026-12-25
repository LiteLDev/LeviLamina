#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/BasicTimer.h"
#include "mc/deps/input/InputEvent.h"
#include "mc/deps/input/enums/ButtonState.h"

class ButtonRepeater {
public:
    // ButtonRepeater inner types declare
    // clang-format off
    struct ButtonTimeTracker;
    // clang-format on

    // ButtonRepeater inner types define
#if defined(LL_PLAT_C)
    using ButtonToTimeTrackerMap = ::std::unordered_map<uint, ::ButtonRepeater::ButtonTimeTracker>;
#endif

    struct ButtonTimeTracker {
    public:
        // member variables
        // NOLINTBEGIN
        ::BasicTimer  mRepeatTimer;
        ::ButtonState mCurrentState;
        ::InputEvent  mEventToSend;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::unordered_map<int, ::std::unordered_map<uint, ::ButtonRepeater::ButtonTimeTracker>> mPerIdTrackerData;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void clearControllerButtonStates(int controllerId);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ButtonRepeater() = default;
    // NOLINTEND
};
