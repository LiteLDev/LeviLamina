#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace astc_codec {

struct IntermediateEndpointData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>  mUnk430b96;
    ::ll::UntypedStorage<8, 24> mUnkd338aa;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI ~IntermediateEndpointData();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    IntermediateEndpointData& operator=(IntermediateEndpointData const&);
    IntermediateEndpointData();
#endif

#if defined(LL_PLAT_C)
    IntermediateEndpointData& operator=(IntermediateEndpointData const&);
    IntermediateEndpointData();
    IntermediateEndpointData(IntermediateEndpointData const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace astc_codec
