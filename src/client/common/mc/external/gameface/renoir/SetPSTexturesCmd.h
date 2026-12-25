#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace renoir {

#if defined(LL_PLAT_C)
struct SetPSTexturesCmd
#else
struct alignas(8) SetPSTexturesCmd
#endif
{
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnk835409;
    ::ll::UntypedStorage<4, 4> mUnk8e5e12;
    // NOLINTEND
};

} // namespace renoir
