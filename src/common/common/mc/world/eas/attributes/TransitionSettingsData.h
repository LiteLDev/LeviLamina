#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace EAS {

struct TransitionSettingsData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>                     mUnk318db3;
    ::ll::UntypedStorage<4, 4>                     mUnkd36341;
    ::ll::UntypedStorage<4, 4>                     mUnkc7a66e;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk6e6456;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    TransitionSettingsData& operator=(TransitionSettingsData const&);
    TransitionSettingsData();
#endif
    // NOLINTEND
};

} // namespace EAS
