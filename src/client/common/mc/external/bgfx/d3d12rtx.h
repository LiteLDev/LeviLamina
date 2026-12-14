#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace bgfx { struct Init; }
namespace bgfx { struct RendererContextI; }
#if defined(LL_PLAT_C)
namespace bgfx::d3d12rtx { struct RendererContextD3D12RTX; }
#endif
// clang-format on

namespace bgfx::d3d12rtx {

// functions
// NOLINTBEGIN
MCNAPI ::bgfx::RendererContextI* rendererCreate(::bgfx::Init const& _init);

MCNAPI void rendererDestroy();
// NOLINTEND

// static variables
// NOLINTBEGIN
#if defined(LL_PLAT_C)
MCNAPI ::bgfx::d3d12rtx::RendererContextD3D12RTX*& s_renderD3D12RTX();
#endif
// NOLINTEND

} // namespace bgfx::d3d12rtx
