#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace mce {

class CurveBase {
public:
    // CurveBase inner types declare
    // clang-format off
    struct ControlPoint;
    // clang-format on

    // CurveBase inner types define
    enum class Type : int {
        Hermite   = 0,
        Undefined = 1,
    };

    struct ControlPoint {
    public:
        // ControlPoint inner types declare
        // clang-format off
        union Data;
        // clang-format on

        // ControlPoint inner types define
        union Data {};
    };
};

} // namespace mce
