#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace bx {

struct EncodingType {
public:
    // EncodingType inner types define
    enum class Enum : uint {
        Unorm = 0,
        Int   = 1,
        Uint  = 2,
        Float = 3,
        Snorm = 4,
        Count = 5,
    };
};

} // namespace bx
