#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace TextureSetHelpers {

struct NamePair {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1>                     mUnkb469dd;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkf665f8;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    NamePair& operator=(NamePair const&);
    NamePair();
#endif
    // NOLINTEND
};

} // namespace TextureSetHelpers
