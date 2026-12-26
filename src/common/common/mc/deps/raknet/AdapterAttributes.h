#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace RakNet {

enum class AdapterAttributes : LL_PLATVAL_CA(int, uint){
    NoAttributes = 0,
    IsMulticast  = 1,
    IsLoopback   = 2,
    HasNoGateway = 4,
};

}
