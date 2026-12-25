#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct BlockMaterialInstancePackedBools {
public:
    // member variables
    // NOLINTBEGIN
    bool mFaceDimming               : 1;
    bool mRandomizeUVRotation       : 1;
    bool mSupportsTextureVariations : 1;
    bool mAlphaMaskedTint           : 1;
    bool mDithering                 : 1;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ::BlockMaterialInstancePackedBools& operator=(::BlockMaterialInstancePackedBools const& rhs) = default;
    // NOLINTEND
};
