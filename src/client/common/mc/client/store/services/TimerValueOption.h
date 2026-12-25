#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock::Services::store::model {

enum class TimerValueOption : int {
    LastVisibleSale = 0,
    SpecificDate    = 1,
    SaleDefault     = 2,
};

}
