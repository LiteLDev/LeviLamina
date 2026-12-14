#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/inventory/InventoryOptions.h"

struct SetPlayerInventoryOptionsPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::InventoryOptions mInventoryOptions;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    SetPlayerInventoryOptionsPacketPayload() = default;

    explicit SetPlayerInventoryOptionsPacketPayload(::InventoryOptions const&);
    // NOLINTEND
};
