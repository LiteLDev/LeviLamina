#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace mce {

struct CameraMatrices {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 64> mUnk262b9c;
    ::ll::UntypedStorage<4, 64> mUnke3e6b1;
    ::ll::UntypedStorage<4, 64> mUnkca0228;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    CameraMatrices& operator=(CameraMatrices const&);
    CameraMatrices();
#endif
    // NOLINTEND
};

} // namespace mce
