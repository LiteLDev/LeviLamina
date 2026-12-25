#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace EAS {

struct NoiseTransitionAttributeData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 28>                    mUnk9d8a02;
    ::ll::UntypedStorage<4, 28>                    mUnk2b02b7;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(96, 80)> mUnkdf3415;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    NoiseTransitionAttributeData& operator=(NoiseTransitionAttributeData const&);
    NoiseTransitionAttributeData();
#endif
    // NOLINTEND
};

} // namespace EAS
