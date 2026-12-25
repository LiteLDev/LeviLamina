#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class JSONSchemaPath : uchar {
    BIOME            = 0,
    BLOCK            = 1,
    BLOCK_COMPONENTS = 2,
    CAMERA           = 3,
    COMMON           = 4,
    CRAFTING_CATALOG = 5,
    DATA_DRIVEN_UI   = 6,
    DIMENSION        = 7,
    ENTITY           = 8,
    ITEM             = 9,
    ITEM_COMMON      = 10,
    ITEM_COMPONENTS  = 11,
    PACKAGING        = 12,
    PARTICLES        = 13,
    RENDERING        = 14,
    SERVER_CONFIG    = 15,
    SOUND            = 16,
    SPAWN            = 17,
    STRUCTURE        = 18,
    VOXEL_SHAPES     = 19,
    WORLD            = 20,
    WORLD_COMMON     = 21,
    WORLD_COMPONENTS = 22,
};
