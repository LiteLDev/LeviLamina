#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace NetherNet {

enum class ESendType : LL_PLATVAL_CA(int, uint){
    eSendTypeUnreliable = 0,
    eSendTypeReliable   = 1,
};

}
