#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class BrotliRunningTreeGroupState : int {
    BROTLI_STATE_TREE_GROUP_NONE = 0,
    BROTLI_STATE_TREE_GROUP_LOOP = 1,
};
