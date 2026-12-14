#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace mce {

enum class BindFlagsBit : LL_PLATVAL_SC(uint64, uint){
    NoBindFlags        = 0,
    VertexBufferBit    = LL_PLATVAL_SC(1ull, 1u) << 0,
    IndexBufferBit     = LL_PLATVAL_SC(1ull, 1u) << 1,
    ConstantBufferBit  = LL_PLATVAL_SC(1ull, 1u) << 2,
    ShaderResourceBit  = LL_PLATVAL_SC(1ull, 1u) << 3,
    StreamOutputBit    = LL_PLATVAL_SC(1ull, 1u) << 4,
    RenderTargetBit    = LL_PLATVAL_SC(1ull, 1u) << 5,
    DepthStencilBit    = LL_PLATVAL_SC(1ull, 1u) << 6,
    UnorderedAccessBit = LL_PLATVAL_SC(1ull, 1u) << 7,
};

}
