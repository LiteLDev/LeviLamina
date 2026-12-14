#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/events/ItemChargeEvent.h"

// auto generated forward declare list
// clang-format off
class ItemInstance;
class WeakEntityRef;
// clang-format on

struct ItemStopUseEvent : public ::ItemChargeEvent {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    ItemStopUseEvent() = default;

    ItemStopUseEvent(::ItemInstance const&, ::WeakEntityRef, int);
    // NOLINTEND
};
