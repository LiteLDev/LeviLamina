#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/renderer/hal/deprecated/ResourceBase.h"
#include "mc/deps/renderer/hal/null/RenderContextNull.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace mce { class Color; }
namespace mce { class RenderDevice; }
#endif
namespace mce { struct ViewportInfo; }
// clang-format on

namespace mce {

class RenderContext : public ::mce::RenderContextNull,
                      public ::mce::deprecated::ResourceBase<::mce::RenderContextNull> {
public:
    // member variables
    // NOLINTBEGIN
    bool mWithinFrame;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void beginFrame();

    MCNAPI bool captureScreenAsRGB(::std::vector<uchar>& outBytes, int& outWidth, int& outHeight);

    MCNAPI void clearColorBuffer(::mce::Color const& clearColor, ::mce::ViewportInfo const* vpInfo);

    MCNAPI void clearContextState();

    MCNAPI void clearDepthStencilBuffer(float const depth, uchar const stencil, ::mce::ViewportInfo const* vpInfo);

    MCNAPI void endFrame();

    MCNAPI void flush();

    MCNAPI ::mce::RenderDevice* getDevice() const;

    MCNAPI bool isWithinFrame();

    MCNAPI void setScissorRect(int const x, int const y, uint const w, uint const h);
#endif

    LL_PLATVAL_SC(MCNAPI, MCAPI) void setViewportWithFullScissor(::mce::ViewportInfo const& viewportInfo);

#if defined(LL_PLAT_A)
    MCNAPI void unbindAllTexturesAndShaders();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    RenderContext() = default;

    ~RenderContext() = default;
    // NOLINTEND
};

} // namespace mce
