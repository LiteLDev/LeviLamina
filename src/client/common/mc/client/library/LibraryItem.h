#pragma once

#include "mc/_HeaderOutputPredefine.h"

class LibraryItem : public ::ll::UntypedStorage<8, LL_PLATVAL_SC(240, 296)> {
public:
    // LibraryItem inner types define
    enum class BadgeCategory : uint {
        None     = 1,
        New      = 2,
        Featured = 4,
    };

    enum class Type : int {
        Unknown         = 0,
        WorldTemplate   = 1,
        NonWorldContent = 2,
        ItemCollection  = 3,
    };
};
