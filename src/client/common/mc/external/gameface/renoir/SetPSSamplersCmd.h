#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace renoir {

#if defined(LL_PLAT_C)
struct SetPSSamplersCmd
#else
struct alignas(8) SetPSSamplersCmd
#endif
{
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnkd0f24e;
    ::ll::UntypedStorage<4, 4> mUnkad29fc;
    // NOLINTEND
};

} // namespace renoir
