#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace renoir {

#if defined(LL_PLAT_C)
struct BackendResourceCommandOffset
#else
struct alignas(8) BackendResourceCommandOffset
#endif
{
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnka0f674;
    ::ll::UntypedStorage<4, 4> mUnk5f4520;
    // NOLINTEND
};

} // namespace renoir
