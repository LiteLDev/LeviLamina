#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace dragon { class ResolvedImageResource; }
namespace mce { template <typename T0> class ClientResourcePointer; }
namespace mce::framebuilder { struct RenderUIMeshDescription; }
// clang-format on

namespace mce::UIMeshOffscreenUtils {

// functions
// NOLINTBEGIN
MCNAPI ::mce::ClientResourcePointer<::dragon::ResolvedImageResource> captureUIThumbnailMeshImage(
    uint                                           width,
    uint                                           height,
    ::mce::framebuilder::RenderUIMeshDescription&& renderUIMeshDescription
);
// NOLINTEND

} // namespace mce::UIMeshOffscreenUtils
