#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Social {

enum class EduServerProgressRetryResult : LL_PLATVAL_SC(uint, int){
    None     = 0,
    Passcode = 1,
};

}
