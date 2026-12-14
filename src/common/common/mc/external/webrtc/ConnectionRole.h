#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class ConnectionRole : LL_PLATVAL_CA(int, uint){
    CONNECTIONROLE_NONE     = 0,
    CONNECTIONROLE_ACTIVE   = 1,
    CONNECTIONROLE_PASSIVE  = 2,
    CONNECTIONROLE_ACTPASS  = 3,
    CONNECTIONROLE_HOLDCONN = 4,
};

}
