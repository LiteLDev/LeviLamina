#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/inventory/FurnaceOptions.h"

struct SetPlayerFurnaceOptionsPacketPayload {
public:
    // SetPlayerFurnaceOptionsPacketPayload inner types define
    enum class FurnaceType : uchar {
        None         = 0,
        Furnace      = 1,
        BlastFurnace = 2,
        Smoker       = 3,
        Count        = 4,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::SetPlayerFurnaceOptionsPacketPayload::FurnaceType mFurnaceType;
    ::FurnaceOptions                                    mFurnaceOptions;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    SetPlayerFurnaceOptionsPacketPayload() = default;

    SetPlayerFurnaceOptionsPacketPayload(::SetPlayerFurnaceOptionsPacketPayload::FurnaceType, ::FurnaceOptions const&);
    // NOLINTEND
};
