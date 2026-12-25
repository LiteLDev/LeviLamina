#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/AlphaUsage.h"

// auto generated forward declare list
// clang-format off
class ResourceLocation;
namespace dragon::texturestreaming { struct DragonTextureCacheContext; }
// clang-format on

namespace dragon::texturestreaming {

template <typename T0>
struct MappedTextureLoadback {};

template <>
struct MappedTextureLoadback<::dragon::texturestreaming::DragonTextureCacheContext> {
public:
    // MappedTextureLoadback<dragon::texturestreaming::DragonTextureCacheContext> inner types define
    using ParameterType = ::std::pair<::ResourceLocation, ::mce::AlphaUsage>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_SC(16, 8), LL_PLATVAL_SC(48, 64)> mUnkf19c29;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 64)>                    mUnk3d2cad;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~MappedTextureLoadback();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MappedTextureLoadback();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MappedTextureLoadback& operator=(MappedTextureLoadback const&);
    MappedTextureLoadback();
    MappedTextureLoadback(MappedTextureLoadback const&);
#endif

#if defined(LL_PLAT_A)
    MappedTextureLoadback& operator=(MappedTextureLoadback const&);
    MappedTextureLoadback(MappedTextureLoadback const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace dragon::texturestreaming
