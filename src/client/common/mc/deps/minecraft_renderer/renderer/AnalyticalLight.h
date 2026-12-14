#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/minecraft_renderer/renderer/PointLightParameters.h"

namespace mce {

struct AnalyticalLight {
public:
    // member variables
    // NOLINTBEGIN
    ::mce::PointLightParameters const mParameters;
    ::ll::UntypedStorage<8, 192>      mAtlasTiles;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~AnalyticalLight();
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

} // namespace mce
