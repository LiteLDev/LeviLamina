#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Gameface { class IRenderingBackendTextureService; }
namespace Gameface { class TemporaryTextureHolder; }
namespace Gameface::RenderUtils { struct BackendRenderConfig; }
// clang-format on

namespace Gameface {

struct BackendTextureStorageDependencies {
public:
    // member variables
    // NOLINTBEGIN
    ::Gameface::TemporaryTextureHolder&                             mTemporaryTextureHolder;
    ::std::unique_ptr<::Gameface::IRenderingBackendTextureService>& mTextureService;
    ::Gameface::RenderUtils::BackendRenderConfig&&                  mConfig;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    BackendTextureStorageDependencies& operator=(BackendTextureStorageDependencies const&);
    BackendTextureStorageDependencies();
#endif
    // NOLINTEND
};

} // namespace Gameface
