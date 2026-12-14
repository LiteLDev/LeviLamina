#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace renoir {

#if defined(LL_PLAT_C)
struct CreateIndexBufferCmd
#else
struct alignas(8) CreateIndexBufferCmd
#endif
{
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnk23f64b;
    ::ll::UntypedStorage<4, 4> mUnk746a7e;
    ::ll::UntypedStorage<4, 4> mUnk6f42ed;
    ::ll::UntypedStorage<1, 1> mUnk9780bd;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    CreateIndexBufferCmd& operator=(CreateIndexBufferCmd const&);
    CreateIndexBufferCmd();
#endif
    // NOLINTEND
};

} // namespace renoir
