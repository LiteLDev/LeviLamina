#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct BakedRenderControllerUniformData {
public:
    // member variables
    // NOLINTBEGIN
    uint mConstantsOffset;
    uint mExpressionsOffset;
    uint mConstantsOverrideBits;
    uint mExpressionOverrideBits;
    uint mLightMultiplierOffset  : 28;
    uint mLightMultiplerOverride : 2;
    uint mIgnoresLighting        : 1;
    uint mFiltersLighting        : 1;
    // NOLINTEND
};
