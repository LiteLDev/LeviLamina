#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec2.h"

namespace OreUI {

struct GestureEventData {
public:
    // GestureEventData inner types define
    enum class EventType : int {
        Unknown  = 0,
        Fling    = 1,
        PanStart = 2,
        PanEnd   = 3,
        Tap      = 4,
    };

public:
    // member variables
    // NOLINTBEGIN
    struct {
        ::Vec2 delta;
    } panDetails;
    struct {
        ::std::chrono::milliseconds duration;
    } flingDetails;
    ::Vec2                               currentLocation;
    ::Vec2                               startLocation;
    ::OreUI::GestureEventData::EventType type;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    GestureEventData() = default;
    // NOLINTEND
};

} // namespace OreUI
