#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace renoir {

#if defined(LL_PLAT_C)
struct SetVSConstantBuffersCmd
#else
struct alignas(8) SetVSConstantBuffersCmd
#endif
{
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnkbb05cc;
    ::ll::UntypedStorage<4, 4> mUnk789d0d;
    // NOLINTEND
};

} // namespace renoir
