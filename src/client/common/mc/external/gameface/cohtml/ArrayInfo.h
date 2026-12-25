#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace cohtml {

struct ArrayInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnkabc6f5;
    ::ll::UntypedStorage<8, 8> mUnk27f00e;
    ::ll::UntypedStorage<8, 8> mUnk14b956;
    ::ll::UntypedStorage<8, 8> mUnk887121;
    ::ll::UntypedStorage<8, 8> mUnk9bfe4b;
    ::ll::UntypedStorage<8, 8> mUnk160749;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    ArrayInfo& operator=(ArrayInfo const&);
    ArrayInfo();
#endif
    // NOLINTEND
};

} // namespace cohtml
