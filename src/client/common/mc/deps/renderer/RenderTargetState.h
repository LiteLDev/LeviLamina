#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core_graphics/enums/PrimitiveMode.h"
#include "mc/deps/core_graphics/enums/TextureFormat.h"

namespace mce {

class RenderTargetState {
public:
    // RenderTargetState inner types declare
    // clang-format off
    struct StencilOverride;
    // clang-format on

    // RenderTargetState inner types define
    struct StencilOverride {
    public:
        // member variables
        // NOLINTBEGIN
        uchar bits : 4;
        bool  enabled;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        StencilOverride() = default;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::mce::RenderTargetState::StencilOverride highStencilBitsOverride;
    ::std::array<::mce::TextureFormat, 8>     renderTargetFormat;
    ::mce::TextureFormat                      depthTextureFormat;
    uint                                      currentRenderTargetsBound;
    uint                                      currentRenderTargetMSAACount;
    ::mce::PrimitiveMode                      lastPrimitiveMode;
    uchar                                     lastStencilRef;
    uchar                                     stencilRef;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI RenderTargetState();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    RenderTargetState() = default;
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
