#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class BlockPos;
#endif
class Random;
namespace ValueProviders { struct UniformFloat; }
// clang-format on

namespace SpeleothemUtils {

class WindOffsetter {
public:
    // member variables
    // NOLINTBEGIN
    int                     originY;
    ::std::optional<::Vec3> windSpeed;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI WindOffsetter();

    MCNAPI WindOffsetter(int const originY, ::Random& random, ::ValueProviders::UniformFloat const& windSpeedRange);

    MCNAPI ::BlockPos offset(::BlockPos const pos) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    WindOffsetter() = default;

    WindOffsetter(int const originY, ::Random& random, ::ValueProviders::UniformFloat const& windSpeedRange);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();

    MCNAPI void*
    $constructor(int const originY, ::Random& random, ::ValueProviders::UniformFloat const& windSpeedRange);
#endif
    // NOLINTEND
};

} // namespace SpeleothemUtils
