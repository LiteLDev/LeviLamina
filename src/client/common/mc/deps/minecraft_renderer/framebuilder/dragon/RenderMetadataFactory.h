#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace dragon { struct RenderMetadata; }
namespace mce::framebuilder { struct CustomSurfaceShaderMetadata; }
struct OffscreenCaptureDescription;
// clang-format on

namespace dragon {

class RenderMetadataFactory {
public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static ::dragon::RenderMetadata createRenderMetadata(
        int64                                                   id,
        ::mce::framebuilder::CustomSurfaceShaderMetadata const& cssMetadata,
        bool                                                    isItem,
        ::OffscreenCaptureDescription const&                    offscreenCaptureDescription
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::dragon::RenderMetadata createRenderMetadata(
        int64 const                                             id,
        ::mce::framebuilder::CustomSurfaceShaderMetadata const& cssMetadata,
        bool const                                              isItem,
        ::OffscreenCaptureDescription const&                    offscreenCaptureDescription
    );
#endif
    // NOLINTEND
};

} // namespace dragon
