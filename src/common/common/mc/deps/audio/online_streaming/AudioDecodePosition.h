#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Audio {

struct AudioDecodePosition {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk436c9b;
    ::ll::UntypedStorage<4, 4> mUnk881af5;
    ::ll::UntypedStorage<4, 4> mUnk876b76;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    AudioDecodePosition& operator=(AudioDecodePosition const&);
    AudioDecodePosition();
#endif
    // NOLINTEND
};

} // namespace Audio
