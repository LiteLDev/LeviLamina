#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace bgfx {

struct DxbcInstruction {
public:
    // DxbcInstruction inner types declare
    // clang-format off
    struct ExtendedType;
    // clang-format on

    // DxbcInstruction inner types define
    struct ExtendedType {
    public:
        // ExtendedType inner types define
        enum class Enum : int {
            Empty              = 0,
            SampleControls     = 1,
            ResourceDim        = 2,
            ResourceReturnType = 3,
            Count              = 4,
        };
    };
};

} // namespace bgfx
