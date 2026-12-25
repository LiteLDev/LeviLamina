#pragma once

#include "mc/_HeaderOutputPredefine.h"

class StoreInventoryScreenController : public ::ll::UntypedStorage<8, LL_PLATVAL_SC(2768, 3704)> {
public:
    // StoreInventoryScreenController inner types declare
    // clang-format off
    struct CategoryInfo;
    struct TabInfo;
    // clang-format on

    // StoreInventoryScreenController inner types define
    enum class PackCategory : LL_PLATVAL_SC(uint, int){
        SKINS    = 0,
        WORLDS   = 1,
        TEXTURES = 2,
        MASHUPS  = 3,
        ADDONS   = 4,
        AUDIO    = 5,
        TOTAL    = 6,
        ALL      = 7,
        NONE     = 8,
    };

    struct CategoryInfo {};

    struct TabInfo {};
};
