#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec2.h"

namespace OreUI {

struct TouchEventData {
public:
    // TouchEventData inner types define
    enum class EventType : int {
        TouchMove = 0,
        TouchDown = 1,
        TouchUp   = 2,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::Vec2                             pos;
    uint                               id;
    ::OreUI::TouchEventData::EventType type;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    TouchEventData(::Vec2, uint, ::OreUI::TouchEventData::EventType);
#endif

#if defined(LL_PLAT_A)
    TouchEventData(::Vec2 const, uint const, ::OreUI::TouchEventData::EventType const);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TouchEventData();
    // NOLINTEND
};

} // namespace OreUI
