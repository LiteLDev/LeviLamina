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
#if defined(LL_PLAT_A)
    MCNAPI ~AnalyticLightResources();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace PointLighting
