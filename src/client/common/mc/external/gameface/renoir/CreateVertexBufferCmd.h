#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace renoir {

#if defined(LL_PLAT_C)
struct CreateVertexBufferCmd
#else
struct alignas(8) CreateVertexBufferCmd
#endif
{
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnk4bf8f0;
    ::ll::UntypedStorage<4, 4> mUnk759359;
    ::ll::UntypedStorage<4, 4> mUnkdf4c39;
    ::ll::UntypedStorage<1, 1> mUnka11e25;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    CreateVertexBufferCmd& operator=(CreateVertexBufferCmd const&);
    CreateVertexBufferCmd();
#endif
    // NOLINTEND
};

} // namespace renoir
