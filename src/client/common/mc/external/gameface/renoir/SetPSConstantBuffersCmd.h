#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace renoir {

#if defined(LL_PLAT_C)
struct SetPSConstantBuffersCmd
#else
struct alignas(8) SetPSConstantBuffersCmd
#endif
{
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnk900f96;
    ::ll::UntypedStorage<4, 4> mUnk900773;
    // NOLINTEND
};

} // namespace renoir
