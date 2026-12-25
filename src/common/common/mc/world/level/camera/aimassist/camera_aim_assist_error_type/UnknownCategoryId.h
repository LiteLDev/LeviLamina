#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace CameraAimAssistErrorType {

struct UnknownCategoryId {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk9d1a59;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    UnknownCategoryId& operator=(UnknownCategoryId const&);
    UnknownCategoryId();
#endif
    // NOLINTEND
};

} // namespace CameraAimAssistErrorType
