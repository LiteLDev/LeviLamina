#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class ConnectionRole : LL_PLATVAL_CA(int, uint){
    None     = 0,
    Active   = 1,
    Passive  = 2,
    Actpass  = 3,
    Holdconn = 4,
};

}
