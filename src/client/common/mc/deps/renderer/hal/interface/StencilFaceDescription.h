#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core_graphics/enums/ComparisonFunc.h"
#include "mc/deps/core_graphics/enums/StencilOp.h"

namespace mce {

struct StencilFaceDescription {
public:
    // member variables
    // NOLINTBEGIN
    ::mce::ComparisonFunc stencilFunc;
    ::mce::StencilOp      stencilDepthFailOp;
    ::mce::StencilOp      stencilPassOp;
    ::mce::StencilOp      stencilFailOp;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI StencilFaceDescription();

    MCNAPI bool operator==(::mce::StencilFaceDescription const& rhs) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    StencilFaceDescription() = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND
};

} // namespace mce
