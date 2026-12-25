#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace dragon { class ResolvedTextureResource; }
namespace dragon { class TextureUsage; }
namespace mce { template <typename T0> class CheckedResourceService; }
namespace mce { template <typename T0> class ClientResourcePointer; }
// clang-format on

namespace dragon::res::builtin {

// functions
// NOLINTBEGIN
#if defined(LL_PLAT_C)
MCNAPI ::mce::ClientResourcePointer<::dragon::ResolvedTextureResource> makeMissing2DArrayTexture(
    ::mce::CheckedResourceService<::dragon::ResolvedTextureResource>& service,
    ::dragon::TextureUsage                                            usage
);
#endif

#if defined(LL_PLAT_A)
MCNAPI ::mce::ClientResourcePointer<::dragon::ResolvedTextureResource> makeMissing2DArrayTexture(
    ::mce::CheckedResourceService<::dragon::ResolvedTextureResource>& service,
    ::dragon::TextureUsage const                                      usage
);
#endif

#if defined(LL_PLAT_C)
MCNAPI ::mce::ClientResourcePointer<::dragon::ResolvedTextureResource> makeMissing2DTexture(
    ::mce::CheckedResourceService<::dragon::ResolvedTextureResource>& service,
    ::dragon::TextureUsage                                            usage
);
#endif

#if defined(LL_PLAT_A)
MCNAPI ::mce::ClientResourcePointer<::dragon::ResolvedTextureResource> makeMissing2DTexture(
    ::mce::CheckedResourceService<::dragon::ResolvedTextureResource>& service,
    ::dragon::TextureUsage const                                      usage
);
#endif

#if defined(LL_PLAT_C)
MCNAPI ::mce::ClientResourcePointer<::dragon::ResolvedTextureResource> makeMissing3DTexture(
    ::mce::CheckedResourceService<::dragon::ResolvedTextureResource>& service,
    ::dragon::TextureUsage                                            usage
);
#endif

#if defined(LL_PLAT_A)
MCNAPI ::mce::ClientResourcePointer<::dragon::ResolvedTextureResource> makeMissing3DTexture(
    ::mce::CheckedResourceService<::dragon::ResolvedTextureResource>& service,
    ::dragon::TextureUsage const                                      usage
);
#endif

#if defined(LL_PLAT_C)
MCNAPI ::mce::ClientResourcePointer<::dragon::ResolvedTextureResource> makeMissingCubeArrayTexture(
    ::mce::CheckedResourceService<::dragon::ResolvedTextureResource>& service,
    ::dragon::TextureUsage                                            usage
);
#endif

#if defined(LL_PLAT_A)
MCNAPI ::mce::ClientResourcePointer<::dragon::ResolvedTextureResource> makeMissingCubeArrayTexture(
    ::mce::CheckedResourceService<::dragon::ResolvedTextureResource>& service,
    ::dragon::TextureUsage const                                      usage
);
#endif

#if defined(LL_PLAT_C)
MCNAPI ::mce::ClientResourcePointer<::dragon::ResolvedTextureResource> makeMissingCubeTexture(
    ::mce::CheckedResourceService<::dragon::ResolvedTextureResource>& service,
    ::dragon::TextureUsage                                            usage
);
#endif

#if defined(LL_PLAT_A)
MCNAPI ::mce::ClientResourcePointer<::dragon::ResolvedTextureResource> makeMissingCubeTexture(
    ::mce::CheckedResourceService<::dragon::ResolvedTextureResource>& service,
    ::dragon::TextureUsage const                                      usage
);
#endif
// NOLINTEND

} // namespace dragon::res::builtin
