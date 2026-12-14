#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace bgfx::d3d11 {

enum class D3D11_FORMAT_SUPPORT2 : int {
    D3D11_FORMAT_SUPPORT2_UAV_TYPED_LOAD  = 64,
    D3D11_FORMAT_SUPPORT2_UAV_TYPED_STORE = 128,
};

}
