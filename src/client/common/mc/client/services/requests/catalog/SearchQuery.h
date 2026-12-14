#pragma once

#include "mc/_HeaderOutputPredefine.h"

class SearchQuery {
public:
    // SearchQuery inner types define
    enum class TagType : char {
        And  = 0,
        Or   = 1,
        Not  = 2,
        Sale = 3,
    };
};
