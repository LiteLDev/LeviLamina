#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/deps/core/math/AlphaUsage.h"
#endif

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class ResourceLocation;
#endif
// clang-format on

namespace dragon::texturestreaming {

struct DragonTextureCacheContext {
public:
    // DragonTextureCacheContext inner types define
#if defined(LL_PLAT_A)
    using LoadbackParameters = ::std::pair<::ResourceLocation, ::mce::AlphaUsage>;
#endif
};

} // namespace dragon::texturestreaming
