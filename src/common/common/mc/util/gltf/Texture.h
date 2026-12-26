#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace glTF {

struct Texture {
public:
    // Texture inner types define
    enum class Format : int {
        Alpha          = 6406,
        Rgb            = 6407,
        Rgba           = 6408,
        Luminance      = 6409,
        LuminanceAlpha = 6410,
    };

    enum class Target : int {
        Texture2d = 3553,
    };

    enum class Type : int {
        Byte         = 5121,
        Short5_6_5   = 33635,
        Short4_4_4_4 = 32819,
        Short5_5_5_1 = 32820,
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
