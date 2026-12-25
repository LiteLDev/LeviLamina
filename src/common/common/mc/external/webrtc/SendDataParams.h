#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

struct SendDataParams {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnkf2ec24;
    ::ll::UntypedStorage<1, 1> mUnk24139a;
    ::ll::UntypedStorage<4, 8> mUnk4f5be2;
    ::ll::UntypedStorage<4, 8> mUnkdac54b;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    SendDataParams& operator=(SendDataParams const&);
    SendDataParams();
#endif
    // NOLINTEND
};

} // namespace webrtc
