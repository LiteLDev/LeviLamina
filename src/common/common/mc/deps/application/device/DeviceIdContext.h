#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock {

struct DeviceIdContext {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1>                     mUnk9d5b51;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk187cf7;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk249985;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(48, 40)> mUnkc488a1;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    DeviceIdContext& operator=(DeviceIdContext const&);
    DeviceIdContext();
#endif
    // NOLINTEND
};

} // namespace Bedrock
