#pragma once

#include "mc/_HeaderOutputPredefine.h"

class GameTipTelemetry {
public:
    // GameTipTelemetry inner types define
    enum class EventType : int {
        Triggered   = 0,
        Resolved    = 1,
        Interrupted = 2,
        Discarded   = 3,
    };

    enum class GameTipTelemetryId : int {
        Unknown            = 0,
        Movement           = 1,
        Camera             = 2,
        BreakBlock         = 3,
        PlaceBlock         = 4,
        OpenInventory      = 5,
        PlaceCraftingTable = 6,
        UseCraftingTable   = 7,
        Sneak              = 8,
        Flying             = 9,
        Jump               = 10,
        Swim               = 11,
        StopFlying         = 12,
        HotbarSelection    = 13,
        FlyDown            = 14,
        FlyUp              = 15,
        Chat               = 16,
        Emote              = 17,
        StopSneaking       = 18,
    };

    enum class TestGroup : int {
        DisplayOn  = 0,
        DisplayOff = 1,
    };
};
