#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace renoir {

#if defined(LL_PLAT_C)
struct DrawIndexedCmd
#else
struct alignas(8) DrawIndexedCmd
#endif
{
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnk820f4d;
    ::ll::UntypedStorage<4, 4> mUnkee940e;
    ::ll::UntypedStorage<4, 4> mUnk904106;
    ::ll::UntypedStorage<4, 4> mUnkb7ff08;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    DrawIndexedCmd& operator=(DrawIndexedCmd const&);
    DrawIndexedCmd();
#endif
    // NOLINTEND
};

} // namespace renoir
