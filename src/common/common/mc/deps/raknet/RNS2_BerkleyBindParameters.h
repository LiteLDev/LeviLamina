#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace RakNet {

struct RNS2_BerkleyBindParameters {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<2, 2> mUnk65d382;
    ::ll::UntypedStorage<8, 8> mUnk62fbc4;
    ::ll::UntypedStorage<2, 2> mUnka3b435;
    ::ll::UntypedStorage<4, 4> mUnkba4dc6;
    ::ll::UntypedStorage<4, 4> mUnk879b3f;
    ::ll::UntypedStorage<1, 1> mUnk651633;
    ::ll::UntypedStorage<4, 4> mUnk573891;
    ::ll::UntypedStorage<4, 4> mUnk608bf5;
    ::ll::UntypedStorage<4, 4> mUnk7c24e6;
    ::ll::UntypedStorage<4, 4> mUnk370e54;
    ::ll::UntypedStorage<8, 8> mUnk166a0a;
    ::ll::UntypedStorage<2, 2> mUnkb555a6;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    RNS2_BerkleyBindParameters& operator=(RNS2_BerkleyBindParameters const&);
    RNS2_BerkleyBindParameters();
#endif
    // NOLINTEND
};

} // namespace RakNet
