#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace EAS {

class BiomeSample {
public:
    // BiomeSample inner types declare
    // clang-format off
    struct BiomeWithWeight;
    // clang-format on

    // BiomeSample inner types define
    struct BiomeWithWeight {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8> mUnka1b1a0;
        ::ll::UntypedStorage<4, 4> mUnk5cf7ae;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        BiomeWithWeight& operator=(BiomeWithWeight const&);
        BiomeWithWeight();
#endif
        // NOLINTEND
    };
};

} // namespace EAS
