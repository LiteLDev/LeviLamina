#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace renoir {

#if defined(LL_PLAT_C)
struct BackendCommandOffset
#else
struct alignas(8) BackendCommandOffset
#endif
{
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnk2a4b34;
    ::ll::UntypedStorage<4, 4> mUnk948f96;
    // NOLINTEND
};

} // namespace renoir
