#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace glTF {

struct Scene {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24>                    mUnk916989;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk761093;
    ::ll::UntypedStorage<4, 4>                     mUnk183dc7;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI Scene();
#endif

#if defined(LL_PLAT_C)
    MCNAPI Scene(::glTF::Scene const&);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ~Scene();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    Scene() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    Scene& operator=(Scene const&);
#endif

#if defined(LL_PLAT_A)
    Scene& operator=(Scene const&);
    Scene(Scene const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif

#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(::glTF::Scene const&);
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
