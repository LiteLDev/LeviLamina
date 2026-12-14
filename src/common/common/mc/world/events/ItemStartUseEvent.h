#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/events/ItemChargeEvent.h"

// auto generated forward declare list
// clang-format off
class ItemInstance;
class WeakEntityRef;
// clang-format on

struct ItemStartUseEvent : public ::ItemChargeEvent {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    ItemStartUseEvent() = default;

    ItemStartUseEvent(::ItemInstance const&, ::WeakEntityRef, int);
    // NOLINTEND
};
