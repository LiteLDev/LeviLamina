#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/islands/SignalReceiver.h"
#include "mc/deps/core/signal/SignalPublisher.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/pub_sub/DeferredSubscriptionHub.h"
#include "mc/deps/core/utility/pub_sub/RawSubscription.h"
#include "mc/deps/core/utility/pub_sub/SubscriptionBase.h"
#include "mc/deps/input/HIDController.h"
#include "mc/deps/input/IKeyboardProxy.h"
#include "mc/deps/input/KeyboardEventProcessor.h"
#include "mc/deps/input/TextEditContext.h"
#include "mc/deps/input/TextRange.h"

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
