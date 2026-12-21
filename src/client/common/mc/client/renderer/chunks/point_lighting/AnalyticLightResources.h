#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace PointLighting {

struct AnalyticLightResources {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 192> mAtlasTiles;
    float                        mIntensityScalar;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~AnalyticLightResources();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace PointLighting
