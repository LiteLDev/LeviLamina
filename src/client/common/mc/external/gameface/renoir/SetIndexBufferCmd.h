#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace renoir {

#if defined(LL_PLAT_C)
struct SetIndexBufferCmd
#else
struct alignas(8) SetIndexBufferCmd
#endif
{
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnk30de5e;
    ::ll::UntypedStorage<4, 4> mUnkb276b0;
    // NOLINTEND
};

} // namespace renoir
