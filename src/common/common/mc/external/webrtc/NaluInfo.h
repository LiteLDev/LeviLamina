#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

struct NaluInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1> mUnk5da985;
    ::ll::UntypedStorage<4, 4> mUnkdf3ada;
    ::ll::UntypedStorage<4, 4> mUnk3c33f6;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    NaluInfo& operator=(NaluInfo const&);
    NaluInfo();
#endif
    // NOLINTEND
};

} // namespace webrtc
