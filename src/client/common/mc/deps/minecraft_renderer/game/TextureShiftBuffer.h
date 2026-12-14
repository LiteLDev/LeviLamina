#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace mce {

struct TextureShiftBuffer {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 8> mUnk9aedf1;
    ::ll::UntypedStorage<4, 8> mUnk496765;
    ::ll::UntypedStorage<2, 2> mUnka79dc7;
    ::ll::UntypedStorage<2, 2> mUnk985f55;
    ::ll::UntypedStorage<4, 4> mUnkbdab9c;
    ::ll::UntypedStorage<4, 4> mUnka183f0;
    ::ll::UntypedStorage<4, 4> mUnk541a8d;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    TextureShiftBuffer& operator=(TextureShiftBuffer const&);
    TextureShiftBuffer();
#endif
    // NOLINTEND
};

} // namespace mce
