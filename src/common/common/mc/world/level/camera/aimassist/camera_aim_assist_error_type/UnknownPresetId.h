#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace CameraAimAssistErrorType {

struct UnknownPresetId {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(48, 40)> mUnk486245;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    UnknownPresetId& operator=(UnknownPresetId const&);
    UnknownPresetId();
#endif
    // NOLINTEND
};

} // namespace CameraAimAssistErrorType
