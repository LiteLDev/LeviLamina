#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace renoir {

struct Sampler2D {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnk1e2724;
    ::ll::UntypedStorage<4, 4> mUnke5aaa7;
    ::ll::UntypedStorage<4, 4> mUnkcafc78;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    Sampler2D& operator=(Sampler2D const&);
    Sampler2D();
#endif
    // NOLINTEND
};

} // namespace renoir
