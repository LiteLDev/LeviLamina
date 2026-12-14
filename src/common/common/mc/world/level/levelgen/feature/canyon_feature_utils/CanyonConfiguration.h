#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace CanyonFeatureUtils {

struct CanyonConfiguration {
public:
    // member variables
    // NOLINTBEGIN
    int  mYOffset;
    int  mMaxCarveHeight;
    bool mCanGenerateInOceans;
    bool mCanGenerateMegaCanyons;
    bool mUseUniformYDistribution;
    int  mOneOutOfChanceToGenerate;
    // NOLINTEND
};

} // namespace CanyonFeatureUtils
