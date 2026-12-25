#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class Dimension;
#endif
// clang-format on

namespace br::worldgen {

class WorldGenContext {
public:
    // member variables
    // NOLINTBEGIN
    short mMinHeight;
    short mMaxHeight;
    short mSeaLevel;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI int maxHeight() const;

    MCNAPI short maxSection() const;

    MCNAPI int minHeight() const;

    MCNAPI short minSection() const;
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::br::worldgen::WorldGenContext from(::Dimension const& dimension);
#endif
    // NOLINTEND
};

} // namespace br::worldgen
