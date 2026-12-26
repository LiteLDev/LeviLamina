#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace RakNet {

enum class PluginReceiveResult : LL_PLATVAL_CA(int, uint){
    StopProcessingAndDeallocate = 0,
    ContinueProcessing          = 1,
    StopProcessing              = 2,
};

}
