#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/external/bgfx/UniformType.h"
#endif

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace bgfx { struct UniformHandle; }
#endif
// clang-format on

namespace bgfx {

class UniformBuffer {
public:
    // member variables
    // NOLINTBEGIN
    uint m_size;
    uint m_pos;
    char m_buffer[268435456];
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void
    writeUniformHandle(::bgfx::UniformType::Enum _type, ushort _loc, ::bgfx::UniformHandle _handle, ushort _num);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit UniformBuffer(uint);

    ~UniformBuffer() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    UniformBuffer();
    // NOLINTEND
};

} // namespace bgfx
