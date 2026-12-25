#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace cohtml {

enum class UpdateModelStatus : LL_PLATVAL_SC(uint, int){
    UMS_Success            = 0,
    UMS_ModelNotRegistered = 1,
    UMS_DocumentNotCreated = 2,
};

}
