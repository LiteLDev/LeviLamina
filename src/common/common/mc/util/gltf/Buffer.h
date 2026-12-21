#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace glTF {

struct Buffer {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk90c0cd;
    ::ll::UntypedStorage<4, 4>                     mUnk76d447;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk6066f5;
    ::ll::UntypedStorage<4, 4>                     mUnkee4734;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI Buffer();
#endif

#if defined(LL_PLAT_C)
    MCNAPI Buffer(::glTF::Buffer const&);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ~Buffer();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    Buffer() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    Buffer& operator=(Buffer const&);
#endif

#if defined(LL_PLAT_A)
    Buffer& operator=(Buffer const&);
    Buffer(Buffer const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif

#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(::glTF::Buffer const&);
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
