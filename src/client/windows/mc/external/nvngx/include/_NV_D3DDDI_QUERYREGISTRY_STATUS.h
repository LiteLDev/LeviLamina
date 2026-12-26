#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace ngx {

enum class _NV_D3DDDI_QUERYREGISTRY_STATUS : int {
    Success        = 0,
    BufferOverflow = 1,
    Fail           = 2,
    Max            = 3,
};

}
