#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace RakNet {

enum class PluginReceiveResult : LL_PLATVAL_CA(int, uint){
    RR_STOP_PROCESSING_AND_DEALLOCATE = 0,
    RR_CONTINUE_PROCESSING            = 1,
    RR_STOP_PROCESSING                = 2,
};

}
