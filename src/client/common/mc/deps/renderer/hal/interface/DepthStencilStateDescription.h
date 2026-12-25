#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core_graphics/enums/ComparisonFunc.h"
#include "mc/deps/core_graphics/enums/DepthWriteMask.h"
#include "mc/deps/renderer/hal/interface/StencilFaceDescription.h"

namespace mce {

struct DepthStencilStateDescription {
public:
    // member variables
    // NOLINTBEGIN
    bool                          depthTestEnabled;
    bool                          stencilTestEnabled;
    ::mce::ComparisonFunc         depthFunc;
    ::mce::StencilFaceDescription frontFace;
    ::mce::StencilFaceDescription backFace;
    ::mce::DepthWriteMask         depthWriteMask;
    uint                          stencilReadMask;
    uint                          stencilWriteMask;
    uchar                         stencilRef;
    uchar                         originalStencilRef;
    bool                          overwroteStencilRef;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI DepthStencilStateDescription();
#endif

    MCNAPI bool operator==(::mce::DepthStencilStateDescription const& rhs) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    DepthStencilStateDescription() = default;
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
