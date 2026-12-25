#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace cohtml::TextInput {

struct Rectangle {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnkba71bb;
    ::ll::UntypedStorage<4, 4> mUnkc2c6cc;
    ::ll::UntypedStorage<4, 4> mUnk7a1cdf;
    ::ll::UntypedStorage<4, 4> mUnk7f3999;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    Rectangle& operator=(Rectangle const&);
    Rectangle();
#endif
    // NOLINTEND
};

} // namespace cohtml::TextInput
