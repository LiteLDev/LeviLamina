#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace ngx {

enum class _NV_D3DDDI_QUERYREGISTRY_TYPE : int {
    Servicekey      = 0,
    Adapterkey      = 1,
    Driverstorepath = 2,
    Driverimagepath = 3,
    Max             = 4,
};

}
