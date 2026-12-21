#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core_graphics/enums/PrimitiveMode.h"

// auto generated forward declare list
// clang-format off
namespace dragon::frameobject::components { struct PassState; }
#if defined(LL_PLAT_A)
namespace dragon::rendering { struct StencilFaceDescription; }
#endif
namespace mce { class MaterialPtr; }
#if defined(LL_PLAT_A)
namespace mce { struct StencilFaceDescription; }
#endif
// clang-format on

namespace mce::framebuilder::bgfxbridge::materialutil {

// functions
// NOLINTBEGIN
#if defined(LL_PLAT_C)
MCNAPI ::dragon::frameobject::components::PassState
extractRenderDragonPass(::mce::MaterialPtr const& mat, ::mce::PrimitiveMode realPrimitiveMode);
#endif

#if defined(LL_PLAT_A)
MCNAPI ::dragon::frameobject::components::PassState
extractRenderDragonPass(::mce::MaterialPtr const& mat, ::mce::PrimitiveMode const realPrimitiveMode);

MCNAPI ::dragon::rendering::StencilFaceDescription
translateStencilFaceDescription(::mce::StencilFaceDescription const& desc);
#endif
// NOLINTEND

} // namespace mce::framebuilder::bgfxbridge::materialutil
