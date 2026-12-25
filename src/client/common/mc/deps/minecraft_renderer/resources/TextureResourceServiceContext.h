#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/minecraft_renderer/resources/ResourceServiceRenderContext.h"

// auto generated forward declare list
// clang-format off
namespace dragon { class ResolvedTextureResource; }
namespace mce { class RenderContext; }
namespace mce { template <typename T0> class CheckedResourceService; }
// clang-format on

namespace mce {

class TextureResourceServiceContext : public ::mce::ResourceServiceRenderContext {
public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit TextureResourceServiceContext(::mce::RenderContext& renderContext);
#endif

    MCNAPI ::mce::CheckedResourceService<::dragon::ResolvedTextureResource>* getDragonTextureResourceService();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    explicit TextureResourceServiceContext(::mce::RenderContext& renderContext);
#endif

    TextureResourceServiceContext(::mce::TextureResourceServiceContext const&) = default;

    TextureResourceServiceContext(::mce::TextureResourceServiceContext&&) = default;

    ~TextureResourceServiceContext() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TextureResourceServiceContext& operator=(TextureResourceServiceContext const&);
    TextureResourceServiceContext();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::mce::RenderContext& renderContext);
#endif
    // NOLINTEND
};

} // namespace mce
