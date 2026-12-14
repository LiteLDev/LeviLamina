#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace glTF {

struct Accessor {
public:
    // Accessor inner types define
    enum class Type : int {
        SCALAR = 0,
        VEC2   = 1,
        VEC3   = 2,
        VEC4   = 3,
        MAT2   = 4,
        MAT3   = 5,
        MAT4   = 6,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 8>                     mUnkcc954e;
    ::ll::UntypedStorage<4, 4>                     mUnk92cee3;
    ::ll::UntypedStorage<4, 8>                     mUnk4df99a;
    ::ll::UntypedStorage<4, 4>                     mUnked57e5;
    ::ll::UntypedStorage<4, 4>                     mUnk6fe04a;
    ::ll::UntypedStorage<4, 4>                     mUnk33ded6;
    ::ll::UntypedStorage<8, 24>                    mUnk194023;
    ::ll::UntypedStorage<8, 24>                    mUnk90ac40;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk415ae8;
    ::ll::UntypedStorage<4, 4>                     mUnkcb63c3;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI Accessor();
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ~Accessor();
#endif

#if defined(LL_PLAT_A)
    MCNAPI Accessor(::glTF::Accessor const&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    Accessor() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_C)
    Accessor& operator=(Accessor const&);
#endif

#if defined(LL_PLAT_C)
    Accessor& operator=(Accessor const&);
    Accessor(Accessor const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static int getAccessorTypeSize(::glTF::Accessor::Type accessorType);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(::glTF::Accessor const&);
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
