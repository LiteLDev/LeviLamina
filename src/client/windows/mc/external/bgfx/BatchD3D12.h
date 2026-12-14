#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace bgfx::d3d12 {

struct BatchD3D12 {
public:
    // BatchD3D12 inner types declare
    // clang-format off
    struct DrawIndexedIndirectCommand;
    struct DrawIndirectCommand;
    struct IndirectHandle;
    struct Stats;
    // clang-format on

    // BatchD3D12 inner types define
    enum class Enum : int {
        Draw        = 0,
        DrawIndexed = 1,
        Count       = 2,
    };

    struct DrawIndexedIndirectCommand {};

    struct DrawIndirectCommand {};

    struct IndirectHandle {};

    struct Stats {};
};

} // namespace bgfx::d3d12
