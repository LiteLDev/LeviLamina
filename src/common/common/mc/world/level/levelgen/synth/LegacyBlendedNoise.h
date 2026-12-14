#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/levelgen/synth/PerlinNoise.h"

// auto generated forward declare list
// clang-format off
class IRandom;
// clang-format on

class LegacyBlendedNoise {
public:
    // member variables
    // NOLINTBEGIN
    ::PerlinNoise const minLimitNoise;
    ::PerlinNoise const maxLimitNoise;
    ::PerlinNoise const mainNoise;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI explicit LegacyBlendedNoise(::IRandom& random);
#endif

#if defined(LL_PLAT_A)
    MCNAPI LegacyBlendedNoise(::LegacyBlendedNoise const&);

    MCNAPI ~LegacyBlendedNoise();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    explicit LegacyBlendedNoise(::IRandom& random);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    LegacyBlendedNoise();
#endif

#if defined(LL_PLAT_A)
    LegacyBlendedNoise& operator=(LegacyBlendedNoise const&);
    LegacyBlendedNoise();
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::LegacyBlendedNoise make(::IRandom& random);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::IRandom& random);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::LegacyBlendedNoise const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
