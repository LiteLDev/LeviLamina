#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/input/HIDController.h"

// auto generated forward declare list
// clang-format off
struct HWND__;
// clang-format on

class HIDControllerWin32 : public ::HIDController {
public:
    // member variables
    // NOLINTBEGIN
    ::HWND__* mHWnd;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit HIDControllerWin32(::HWND__*);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    HIDControllerWin32();
    // NOLINTEND
};
