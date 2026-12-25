#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace ErrorCodes {

enum class Enum : LL_PLATVAL_SC(uint, int){
    Unknown                                 = 0,
    ContainerRefStillExistsAfterDestruction = 1,
};

}
