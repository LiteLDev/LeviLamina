#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace swappy {

class CpuInfo {
public:
    // CpuInfo inner types declare
    // clang-format off
    struct Cpu;
    // clang-format on

    // CpuInfo inner types define
    struct Cpu {
    public:
        // Cpu inner types define
        enum class Type : int {
            Little = 0,
            Big    = 1,
        };
    };
};

} // namespace swappy
