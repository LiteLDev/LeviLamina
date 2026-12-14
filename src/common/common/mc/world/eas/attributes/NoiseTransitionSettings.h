#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace EAS {

struct NoiseTransitionSettings {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>                     mUnkd39607;
    ::ll::UntypedStorage<4, 4>                     mUnk9dc911;
    ::ll::UntypedStorage<4, 4>                     mUnkbd3e0d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnke6ca31;
    ::ll::UntypedStorage<4, 4>                     mUnk37c152;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk8db29c;
    ::ll::UntypedStorage<4, 8>                     mUnk4a0459;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    NoiseTransitionSettings& operator=(NoiseTransitionSettings const&);
    NoiseTransitionSettings();
#endif
    // NOLINTEND
};

} // namespace EAS
