#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace cohtml {

enum class InterceptRequestStatus : LL_PLATVAL_SC(uint, int){
    Allow    = 0,
    Restrict = 1,
};

}
