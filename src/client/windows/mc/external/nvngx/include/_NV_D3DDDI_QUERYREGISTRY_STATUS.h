#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace ngx {

enum class _NV_D3DDDI_QUERYREGISTRY_STATUS : int {
    NV_D3DDDI_QUERYREGISTRY_STATUS_SUCCESS         = 0,
    NV_D3DDDI_QUERYREGISTRY_STATUS_BUFFER_OVERFLOW = 1,
    NV_D3DDDI_QUERYREGISTRY_STATUS_FAIL            = 2,
    NV_D3DDDI_QUERYREGISTRY_STATUS_MAX             = 3,
};

}
