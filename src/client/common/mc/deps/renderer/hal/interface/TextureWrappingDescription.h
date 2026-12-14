#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/renderer/hal/enums/TextureWrapping.h"

namespace mce {

struct TextureWrappingDescription {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1> mUnk9ba6e5;
    ::ll::UntypedStorage<1, 1> mUnk4541d5;
    ::ll::UntypedStorage<1, 1> mUnk9fdd2c;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit TextureWrappingDescription(::mce::TextureWrapping const textureWrapping);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    explicit TextureWrappingDescription(::mce::TextureWrapping const textureWrapping);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TextureWrappingDescription& operator=(TextureWrappingDescription const&);
    TextureWrappingDescription();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::mce::TextureWrapping const textureWrapping);
#endif
    // NOLINTEND
};

} // namespace mce
