#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace cohtml {

enum class RegisterModelStatus : LL_PLATVAL_SC(uint, int){
    RMS_Success                    = 0,
    RMS_ModelDataAlreadyRegistered = 1,
    RMS_ModelNameAlreadyRegistered = 2,
    RMS_InvalidModel               = 3,
    RMS_DocumentNotCreated         = 4,
};

}
