#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/input/enums/TouchPadTouchPointState.h"

struct TouchPadTouchEventData {
public:
    // TouchPadTouchEventData inner types declare
    // clang-format off
    struct Resolution;
    struct TouchPoint;
    // clang-format on

    // TouchPadTouchEventData inner types define
    struct Resolution {
    public:
        // member variables
        // NOLINTBEGIN
        float mWidth;
        float mHeight;
        // NOLINTEND
    };

    struct TouchPoint {
    public:
        // member variables
        // NOLINTBEGIN
        int                       mId;
        float                     mX;
        float                     mY;
        ::TouchPadTouchPointState mState;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    int                                  mTouchCount;
    ::TouchPadTouchEventData::TouchPoint mTouchPoints[2];
    ::TouchPadTouchEventData::Resolution mResolution;
    // NOLINTEND
};
