#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace mce {

struct PointLightParameters {
public:
    // member variables
    // NOLINTBEGIN
    float       mIntensity;
    uchar       mVanillaBrightness;
    ::glm::vec3 mColor;
    ::glm::vec3 mWorldPosition;
    bool        mIsLarge;
    uint64      mHashCode;
    // NOLINTEND
};

} // namespace mce
