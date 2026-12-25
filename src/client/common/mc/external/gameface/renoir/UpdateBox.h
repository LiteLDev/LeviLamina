#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace renoir {

struct UpdateBox {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnka3e146;
    ::ll::UntypedStorage<4, 4> mUnkf188f6;
    ::ll::UntypedStorage<4, 4> mUnk60020d;
    ::ll::UntypedStorage<4, 4> mUnk156d21;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    UpdateBox& operator=(UpdateBox const&);
    UpdateBox();
#endif
    // NOLINTEND
};

} // namespace renoir
