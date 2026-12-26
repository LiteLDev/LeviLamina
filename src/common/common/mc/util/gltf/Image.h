#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace glTF {

struct Image {
public:
    // Image inner types define
    enum class ImageMimeType : int {
        Png = 0,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkebd267;
    ::ll::UntypedStorage<4, 8>                     mUnka702d3;
    ::ll::UntypedStorage<4, 4>                     mUnkb15530;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk1e4559;
    ::ll::UntypedStorage<4, 4>                     mUnkc0dd64;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI Image();
#endif

#if defined(LL_PLAT_C)
    MCNAPI Image(::glTF::Image const&);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ~Image();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    Image() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    Image& operator=(Image const&);
#endif

#if defined(LL_PLAT_A)
    Image& operator=(Image const&);
    Image(Image const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif

#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(::glTF::Image const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace glTF
