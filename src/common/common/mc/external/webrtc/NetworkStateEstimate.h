#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

struct NetworkStateEstimate {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk7c9b46;
    ::ll::UntypedStorage<8, 8> mUnk4a2c31;
    ::ll::UntypedStorage<8, 8> mUnk3754ea;
    ::ll::UntypedStorage<8, 8> mUnk852512;
    ::ll::UntypedStorage<8, 8> mUnk149803;
    ::ll::UntypedStorage<8, 8> mUnk41c11d;
    ::ll::UntypedStorage<8, 8> mUnkf4552d;
    ::ll::UntypedStorage<8, 8> mUnk24f8d9;
    ::ll::UntypedStorage<8, 8> mUnk487f77;
    ::ll::UntypedStorage<8, 8> mUnkfd64de;
    ::ll::UntypedStorage<8, 8> mUnk35f86a;
    ::ll::UntypedStorage<8, 8> mUnkf7bd02;
    ::ll::UntypedStorage<8, 8> mUnkba339a;
    ::ll::UntypedStorage<8, 8> mUnkb93dd6;
    ::ll::UntypedStorage<8, 8> mUnk6b9594;
    ::ll::UntypedStorage<8, 8> mUnkf0cb8d;
    ::ll::UntypedStorage<8, 8> mUnk9323ba;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    NetworkStateEstimate& operator=(NetworkStateEstimate const&);
    NetworkStateEstimate();
#endif
    // NOLINTEND
};

} // namespace webrtc
