#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/bgfx/Matrix4.h"

namespace bgfx {

#if defined(LL_PLAT_C)
struct alignas(16) MatrixCache
#else
struct MatrixCache
#endif
{
public:
    // member variables
    // NOLINTBEGIN
    ::bgfx::Matrix4 m_cache[65536];
    uint            m_num;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    MatrixCache() = default;
    // NOLINTEND
};

} // namespace bgfx
