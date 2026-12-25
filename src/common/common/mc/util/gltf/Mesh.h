#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace glTF {

struct Mesh {
public:
    // Mesh inner types declare
    // clang-format off
    struct Primitive;
    // clang-format on

    // Mesh inner types define
    struct Primitive {
    public:
        // Primitive inner types define
        enum class Mode : int {
            POINT          = 0,
            LINES          = 1,
            LINE_LOOP      = 2,
            LINE_STRIP     = 3,
            TRIANGLES      = 4,
            TRIANGLE_STRIP = 5,
            TRIANGLE_FAN   = 6,
        };

    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 16> mUnk3fb400;
        ::ll::UntypedStorage<4, 8>  mUnkcfc906;
        ::ll::UntypedStorage<4, 8>  mUnka84e14;
        ::ll::UntypedStorage<4, 4>  mUnkf1b7ae;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI Primitive();
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        Primitive() = default;
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        Primitive& operator=(Primitive const&);
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void* $constructor();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24>                    mUnkd6f521;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkbf8db8;
    ::ll::UntypedStorage<4, 4>                     mUnk7fadfa;
    ::ll::UntypedStorage<8, 16>                    mUnkc99176;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI Mesh();
#endif

#if defined(LL_PLAT_C)
    MCNAPI Mesh(::glTF::Mesh const&);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ~Mesh();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    Mesh() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    Mesh& operator=(Mesh const&);
#endif

#if defined(LL_PLAT_A)
    Mesh& operator=(Mesh const&);
    Mesh(Mesh const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor();
#endif

#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(::glTF::Mesh const&);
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
