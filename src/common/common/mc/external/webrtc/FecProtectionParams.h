#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

struct FecProtectionParams {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnk1b76c1;
    ::ll::UntypedStorage<4, 4> mUnk1808ca;
    ::ll::UntypedStorage<4, 4> mUnk71fabe;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    FecProtectionParams& operator=(FecProtectionParams const&);
    FecProtectionParams();
#endif
    // NOLINTEND
};

} // namespace webrtc
