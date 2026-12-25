#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace astc_codec {

struct VoidExtentData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<2, 2> mUnk9c660b;
    ::ll::UntypedStorage<2, 2> mUnk2ae299;
    ::ll::UntypedStorage<2, 2> mUnkccaafd;
    ::ll::UntypedStorage<2, 2> mUnkf1fb46;
    ::ll::UntypedStorage<2, 8> mUnk393824;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    VoidExtentData& operator=(VoidExtentData const&);
    VoidExtentData();
#endif
    // NOLINTEND
};

} // namespace astc_codec
