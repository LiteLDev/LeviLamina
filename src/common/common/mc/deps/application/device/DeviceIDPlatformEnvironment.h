#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock {

struct DeviceIDPlatformEnvironment {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnked2d69;
    ::ll::UntypedStorage<1, 1> mUnk1c8bba;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    DeviceIDPlatformEnvironment& operator=(DeviceIDPlatformEnvironment const&);
    DeviceIDPlatformEnvironment();
#endif
    // NOLINTEND
};

} // namespace Bedrock
