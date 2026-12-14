#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace renoir {

#if defined(LL_PLAT_C)
struct DrawIndexedInstancedCmd
#else
struct alignas(8) DrawIndexedInstancedCmd
#endif
{
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnk292e7f;
    ::ll::UntypedStorage<4, 4> mUnkec8e38;
    ::ll::UntypedStorage<4, 4> mUnke6ea0a;
    ::ll::UntypedStorage<4, 4> mUnk37497b;
    ::ll::UntypedStorage<4, 4> mUnk83ebdd;
    ::ll::UntypedStorage<4, 4> mUnk644860;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    DrawIndexedInstancedCmd& operator=(DrawIndexedInstancedCmd const&);
    DrawIndexedInstancedCmd();
#endif
    // NOLINTEND
};

} // namespace renoir
