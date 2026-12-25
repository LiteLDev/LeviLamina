#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/input/TouchControl.h"
#include "mc/deps/input/enums/ButtonState.h"

// auto generated forward declare list
// clang-format off
class InputEventQueue;
class RectangleArea;
class TouchPointResults;
// clang-format on

class TouchGuiPassthroughControl : public ::TouchControl {
public:
    // member variables
    // NOLINTBEGIN
    ::ButtonState mButtonState;
    uint const    mButtonId;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~TouchGuiPassthroughControl() /*override*/ = default;

    virtual void
    tick(::InputEventQueue& eventQueue, ::TouchPointResults& touchPointResults, int yAxisInversionFactor) /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    TouchGuiPassthroughControl(::std::function<::RectangleArea()>, uint);

    ::TouchGuiPassthroughControl& operator=(::TouchGuiPassthroughControl const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TouchGuiPassthroughControl();
    TouchGuiPassthroughControl(TouchGuiPassthroughControl const&);
    // NOLINTEND
};
