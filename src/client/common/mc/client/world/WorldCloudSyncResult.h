#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace World {

enum class WorldCloudSyncResult : LL_PLATVAL_SC(uint, int){
    Ok                    = 0,
    Unsupported           = 1,
    WorldNotCloudStored   = 2,
    UnableToGetManifest   = 3,
    UnableToSyncWorld     = 4,
    UnableToSetLocalOnly  = 5,
    UnableToSetCloudSaved = 6,
    QuotaExceeded         = 7,
    OutOfLocalStorage     = 8,
};

}
