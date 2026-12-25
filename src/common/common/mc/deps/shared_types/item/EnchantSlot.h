#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace SharedTypes {

enum class EnchantSlot : uint {
    NONE           = 0,
    All            = 4294967295,
    G_ARMOR        = 1u << 0 | 1u << 1 | 1u << 2 | 1u << 3,
    ARMOR_HEAD     = 1u << 0,
    ARMOR_TORSO    = 1u << 1,
    ARMOR_FEET     = 1u << 2,
    ARMOR_LEGS     = 1u << 3,
    SWORD          = 1u << 4,
    BOW            = 1u << 5,
    SPEAR          = 1u << 15,
    CROSSBOW       = 1u << 16,
    HEAVY_WEAPON   = 1u << 22,
    MELEE_SPEAR    = 1u << 23,
    G_TOOL         = 1u << 6 | 1u << 7 | 1u << 8 | 1u << 17,
    SHEARS         = 1u << 7,
    FLINTSTEEL     = 1u << 8,
    SHIELD         = 1u << 17,
    G_DIGGING      = 1u << 6 | 1u << 9 | 1u << 10 | 1u << 11,
    HOE            = 1u << 6,
    AXE            = 1u << 9,
    PICKAXE        = 1u << 10,
    SHOVEL         = 1u << 11,
    FISHING_ROD    = 1u << 12,
    CARROT_STICK   = 1u << 13,
    ELYTRA         = 1u << 14,
    COSMETIC_HEAD  = 1u << 18,
    COMPASS        = 1u << 19,
    MUSHROOM_STICK = 1u << 20,
    BRUSH          = 1u << 21,
};

}
