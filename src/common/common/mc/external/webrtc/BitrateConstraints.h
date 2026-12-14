#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

struct BitrateConstraints {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnk2cd06d;
    ::ll::UntypedStorage<4, 4> mUnk7cb0da;
    ::ll::UntypedStorage<4, 4> mUnk10310a;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    BitrateConstraints& operator=(BitrateConstraints const&);
    BitrateConstraints();
#endif
    // NOLINTEND
};

} // namespace webrtc
