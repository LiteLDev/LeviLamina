#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor::Services {

enum class ThumbnailCacheResult : int {
    Fresh               = 0,
    MissingOnClient     = 1,
    MissingOnServer     = 2,
    ThumbnailCacheError = 3,
    Count               = 4,
};

}
