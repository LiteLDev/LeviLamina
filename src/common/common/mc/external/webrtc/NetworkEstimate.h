#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

struct NetworkEstimate {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk9a12cf;
    ::ll::UntypedStorage<8, 8> mUnk3820d6;
    ::ll::UntypedStorage<8, 8> mUnk29db40;
    ::ll::UntypedStorage<8, 8> mUnk99b5f8;
    ::ll::UntypedStorage<4, 4> mUnkba0d7a;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    NetworkEstimate& operator=(NetworkEstimate const&);
    NetworkEstimate();
#endif
    // NOLINTEND
};

} // namespace webrtc
