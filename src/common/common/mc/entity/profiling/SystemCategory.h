#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace ECS::Profiling::Diagnostics {

struct SystemCategory {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk380af3;
    ::ll::UntypedStorage<8, 8>                     mUnk3cec83;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    SystemCategory& operator=(SystemCategory const&);
    SystemCategory();
#endif
    // NOLINTEND
};

} // namespace ECS::Profiling::Diagnostics
