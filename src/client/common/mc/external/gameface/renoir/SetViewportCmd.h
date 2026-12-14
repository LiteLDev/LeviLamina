#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace renoir {

struct alignas(LL_PLATVAL_SC(8, 16)) SetViewportCmd {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_SC(8, 16), 16> mUnk8e1027;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    SetViewportCmd& operator=(SetViewportCmd const&);
    SetViewportCmd();
#endif
    // NOLINTEND
};

} // namespace renoir
