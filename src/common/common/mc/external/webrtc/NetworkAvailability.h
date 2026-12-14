#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

struct NetworkAvailability {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk570847;
    ::ll::UntypedStorage<1, 1> mUnkcbe8fb;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    NetworkAvailability& operator=(NetworkAvailability const&);
    NetworkAvailability();
#endif
    // NOLINTEND
};

} // namespace webrtc
