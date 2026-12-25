#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace renoir {

#if defined(LL_PLAT_C)
struct SetRenderTargetCmd
#else
struct alignas(8) SetRenderTargetCmd
#endif
{
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnkabea37;
    ::ll::UntypedStorage<4, 4> mUnk37520e;
    // NOLINTEND
};

} // namespace renoir
