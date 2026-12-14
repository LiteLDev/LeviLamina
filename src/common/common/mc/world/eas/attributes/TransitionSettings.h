#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace EAS {

struct TransitionSettings {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>                     mUnk90f2c6;
    ::ll::UntypedStorage<4, 4>                     mUnkf2eb33;
    ::ll::UntypedStorage<4, 4>                     mUnk3ac007;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk6f9a15;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    TransitionSettings& operator=(TransitionSettings const&);
    TransitionSettings();
#endif
    // NOLINTEND
};

} // namespace EAS
