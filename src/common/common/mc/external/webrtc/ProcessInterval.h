#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

struct ProcessInterval {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnkeb1793;
    ::ll::UntypedStorage<8, 16> mUnkf3b8ff;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ProcessInterval& operator=(ProcessInterval const&);
    ProcessInterval();
#endif
    // NOLINTEND
};

} // namespace webrtc
