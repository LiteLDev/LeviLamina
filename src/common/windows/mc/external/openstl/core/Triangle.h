#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace openstl {

struct Triangle {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<2, 12> mUnk41cc5a;
    ::ll::UntypedStorage<2, 12> mUnkbb602d;
    ::ll::UntypedStorage<2, 12> mUnk480c4c;
    ::ll::UntypedStorage<2, 12> mUnk530f86;
    ::ll::UntypedStorage<2, 2>  mUnk256c8d;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Triangle& operator=(Triangle const&);
    Triangle();
    // NOLINTEND
};

} // namespace openstl
