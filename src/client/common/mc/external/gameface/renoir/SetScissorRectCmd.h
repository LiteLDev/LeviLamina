#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace renoir {

#if defined(LL_PLAT_C)
struct SetScissorRectCmd
#else
struct alignas(8) SetScissorRectCmd
#endif
{
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1>  mUnkd8dfe9;
    ::ll::UntypedStorage<4, 20> mUnkd58d59;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    SetScissorRectCmd& operator=(SetScissorRectCmd const&);
    SetScissorRectCmd();
#endif
    // NOLINTEND
};

} // namespace renoir
