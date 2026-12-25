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
#if defined(LL_PLAT_C)
    MCNAPI AnalyticalLight(::mce::AnalyticalLight&&);
#endif

    MCNAPI ~AnalyticalLight();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    AnalyticalLight& operator=(AnalyticalLight const&);
    AnalyticalLight();
    AnalyticalLight(AnalyticalLight const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(::mce::AnalyticalLight&&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace mce
