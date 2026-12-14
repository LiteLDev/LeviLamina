#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace bgfx::d3d12 {

struct ConstantBufferDataContainer {
public:
    // ConstantBufferDataContainer inner types define
    enum class CommitMode : int {
        Vertex   = 0,
        Fragment = 1,
    };
};

} // namespace bgfx::d3d12
