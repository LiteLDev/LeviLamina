#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace web::json {

class number {
public:
    // number inner types define
    enum class type : uint {
        SignedType   = 0,
        UnsignedType = 1,
        DoubleType   = 2,
    };
};

} // namespace web::json
