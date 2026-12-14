#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace CameraPresetsInternals {

struct VerboseCameraList {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkbf183f;
    ::ll::UntypedStorage<8, 24>                    mUnk90f75a;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    VerboseCameraList& operator=(VerboseCameraList const&);
    VerboseCameraList();
#endif
    // NOLINTEND
};

} // namespace CameraPresetsInternals
