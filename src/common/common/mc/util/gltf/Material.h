#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace glTF {

struct Material {
public:
    // Material inner types define
    enum class AlphaMode : int {
        OPAQUE_MODE = 0,
        MASK        = 1,
        BLEND       = 2,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk37bf89;
    ::ll::UntypedStorage<8, 16>                    mUnkb349bc;
    ::ll::UntypedStorage<8, 16>                    mUnk228d03;
    ::ll::UntypedStorage<8, 16>                    mUnk534963;
    ::ll::UntypedStorage<4, 4>                     mUnk6b8c38;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkaf15ec;
    ::ll::UntypedStorage<4, 4>                     mUnkf05e4a;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI Material();

    MCNAPI ~Material();
#endif

#if defined(LL_PLAT_A)
    MCNAPI Material(::glTF::Material const&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    Material() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_C)
    Material& operator=(Material const&);
#endif

#if defined(LL_PLAT_C)
    Material& operator=(Material const&);
    Material(Material const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor();
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::glTF::Material const&);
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
