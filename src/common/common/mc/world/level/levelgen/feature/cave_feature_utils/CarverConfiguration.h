#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Block;
class BlockType;
class Random;
// clang-format on

namespace CaveFeatureUtils {

struct CarverConfiguration {
public:
    // member variables
    // NOLINTBEGIN
    bool mIs_1_16_terrainGen;
    int  mMinHeight;
    float (*mGetTunnelThickness)(::Random&);
    int (*mGetDistance)(::Random&);
    bool (*mIsDiggable)(::Block const&, ::Block const&);
    bool (*mIsSurface)(::BlockType const&);
#if !defined(LL_PLAT_A)
    int (*mGetRandomY)(::Random&, int);
#endif
#if defined(LL_PLAT_A)
    int (*mGetRandomY)(::Random&, int const);
#endif
    // NOLINTEND
};

} // namespace CaveFeatureUtils
