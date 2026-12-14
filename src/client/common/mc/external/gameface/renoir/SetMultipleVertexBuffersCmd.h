#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace renoir {

#if defined(LL_PLAT_C)
struct SetMultipleVertexBuffersCmd
#else
struct alignas(8) SetMultipleVertexBuffersCmd
#endif
{
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnkbe4a8a;
    ::ll::UntypedStorage<4, 4> mUnkae7a66;
    // NOLINTEND
};

} // namespace renoir
