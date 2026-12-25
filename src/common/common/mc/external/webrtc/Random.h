#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

class Random : public ::ll::IndirectReturn<Random> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnkcbfbce;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit Random(uint64 seed);

#if defined(LL_PLAT_A)
    MCNAPI double Exponential(double lambda);

    MCNAPI double Gaussian(double mean, double standard_deviation);
#endif

    MCNAPI int Rand(int low, int high);

#if defined(LL_PLAT_A)
    MCNAPI uint Rand(uint t);
#endif

    MCNAPI uint Rand(uint low, uint high);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Random() = default;

    Random(::webrtc::Random const&) = default;

    ::webrtc::Random& operator=(::webrtc::Random const&) = default;
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(uint64 seed);
    // NOLINTEND
};

} // namespace webrtc
