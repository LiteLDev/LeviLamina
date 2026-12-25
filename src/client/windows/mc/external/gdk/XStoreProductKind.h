#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class XStoreProductKind : uint {
    None                = 0,
    Consumable          = 1u << 0,
    Durable             = 1u << 1,
    Game                = 1u << 2,
    Pass                = 1u << 3,
    UnmanagedConsumable = 1u << 4,
};
