#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace web::json {

class number {
public:
    // number inner types define
    enum class type : uint {
        signed_type   = 0,
        unsigned_type = 1,
        double_type   = 2,
    };
};

} // namespace web::json
