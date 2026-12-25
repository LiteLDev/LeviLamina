#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace glTF {

struct Texture {
public:
    // Texture inner types define
    enum class Format : int {
        ALPHA           = 6406,
        RGB             = 6407,
        RGBA            = 6408,
        LUMINANCE       = 6409,
        LUMINANCE_ALPHA = 6410,
    };

    enum class Target : int {
        TEXTURE_2D = 3553,
    };

    enum class Type : int {
        UNSIGNED_BYTE          = 5121,
        UNSIGNED_SHORT_5_6_5   = 33635,
        UNSIGNED_SHORT_4_4_4_4 = 32819,
        UNSIGNED_SHORT_5_5_5_1 = 32820,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 8>                     mUnkf49e3f;
    ::ll::UntypedStorage<4, 8>                     mUnk334800;
    ::ll::UntypedStorage<4, 8>                     mUnk549404;
    ::ll::UntypedStorage<4, 8>                     mUnk69fae5;
    ::ll::UntypedStorage<4, 8>                     mUnk7ec60c;
    ::ll::UntypedStorage<4, 8>                     mUnk71cb91;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkf04134;
    ::ll::UntypedStorage<4, 4>                     mUnkc2d816;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI Texture();
#endif

#if defined(LL_PLAT_C)
    MCNAPI ~Texture();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    Texture() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_C)
    Texture& operator=(Texture const&);
#endif

#if defined(LL_PLAT_C)
    Texture& operator=(Texture const&);
    Texture(Texture const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace glTF
