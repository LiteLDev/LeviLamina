#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace dcsctp {

struct CommonHeader {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<2, 2> mUnkf70f69;
    ::ll::UntypedStorage<2, 2> mUnkbffbc7;
    ::ll::UntypedStorage<4, 4> mUnk6a292b;
    ::ll::UntypedStorage<4, 4> mUnkb9d731;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    CommonHeader& operator=(CommonHeader const&);
    CommonHeader();
#endif
    // NOLINTEND
};

} // namespace dcsctp
