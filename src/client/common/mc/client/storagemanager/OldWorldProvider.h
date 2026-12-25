#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace StorageManager {

class OldWorldProvider {
public:
    // OldWorldProvider inner types define
    enum class WorldType : int {
        Legacy          = 0,
        RetailToPreview = 1,
    };
};

} // namespace StorageManager
