#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace glTF {

struct Sampler {
public:
    // Sampler inner types define
    enum class MagFilter : int {
        NEAREST = 9728,
        LINEAR  = 9729,
    };

    enum class MinFilter : int {
        NEAREST                = 9728,
        LINEAR                 = 9729,
        NEAREST_MIPMAP_NEAREST = 9984,
        LINEAR_MIPMAP_NEAREST  = 9985,
        NEAREST_MIPMAP_LINEAR  = 9986,
        LINEAR_MIPMAP_LINEAR   = 9987,
    };

    enum class WrapS : int {
        CLAMP_TO_EDGE   = 33071,
        MIRRORED_REPEAT = 33648,
        REPEAT          = 10497,
    };

    enum class WrapT : int {
        CLAMP_TO_EDGE   = 33071,
        MIRRORED_REPEAT = 33648,
        REPEAT          = 10497,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 8>                     mUnk61da46;
    ::ll::UntypedStorage<4, 8>                     mUnkfb82d5;
    ::ll::UntypedStorage<4, 8>                     mUnk814de3;
    ::ll::UntypedStorage<4, 8>                     mUnk63b86b;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkef8823;
    ::ll::UntypedStorage<4, 4>                     mUnk98aa15;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI Sampler();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    Sampler() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Sampler& operator=(Sampler const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND
};

} // namespace glTF
