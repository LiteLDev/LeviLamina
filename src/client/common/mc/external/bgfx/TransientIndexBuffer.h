#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace bgfx {

struct TransientIndexBuffer {
public:
    // member variables
    // NOLINTBEGIN
    uchar*                     data;
    uint                       size;
    uint                       startIndex;
    ::ll::UntypedStorage<2, 2> handle;
    // NOLINTEND
};

} // namespace bgfx
