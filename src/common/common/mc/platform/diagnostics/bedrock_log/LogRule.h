#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace BedrockLog {

enum class LogRule : LL_PLATVAL_CA(int, uint){
    DefaultRules    = 0,
    ClientAndServer = 1,
};

}
