#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/screens/ScreenEventData.h"
#include "mc/client/gui/screens/ScreenEventScope.h"
#include "mc/client/gui/screens/ScreenEventType.h"

struct ScreenEvent {
public:
    // member variables
    // NOLINTBEGIN
    ::ScreenEventType     type;
    ::ScreenEventData     data;
    ::ScreenEventScope    scope;
    bool                  localEvent;
    ::std::weak_ptr<void> lifetimeCheck;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScreenEvent() = default;

    explicit ScreenEvent(::ScreenEventType);
    // NOLINTEND
};
