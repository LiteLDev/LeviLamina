#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct BeardKernel {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    BeardKernel() = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::std::unique_ptr<::std::array<float, 13824> const> createBeardKernel();

#if !defined(LL_PLAT_A)
    MCNAPI static float getContribution(int dx, int dy, int dz);
#endif

#if defined(LL_PLAT_A)
    MCNAPI static float getContribution(int const dx, int const dy, int const dz);
#endif
    // NOLINTEND
};
