#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct BakedResourceOffsets {
public:
    // member variables
    // NOLINTBEGIN
    uint   mGeometryOffset;
    uint   mBaseMaterialOffset;
    uint   mBaseTextureOffset;
    uchar  mIsDynamicBitset;
    ushort mPartVisibilityCount;
    // NOLINTEND
};
