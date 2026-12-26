#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace NetherNet {

enum class ESendType : LL_PLATVAL_CA(int, uint){
    ESendTypeUnreliable = 0,
    ESendTypeReliable   = 1,
};

}
