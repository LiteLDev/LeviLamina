#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace br::worldgen {

struct DimensionPadding {
public:
    // member variables
    // NOLINTBEGIN
    uint mTop;
    uint mBottom;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit DimensionPadding(uint amount);

    MCNAPI DimensionPadding(uint top, uint bottom);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    DimensionPadding() = default;

#if !defined(LL_PLAT_A)
    explicit DimensionPadding(uint amount);

    DimensionPadding(uint top, uint bottom);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(uint amount);

    MCNAPI void* $constructor(uint top, uint bottom);
#endif
    // NOLINTEND
};

} // namespace br::worldgen
