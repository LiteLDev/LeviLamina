#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

struct PacerConfig {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk3e856a;
    ::ll::UntypedStorage<8, 8> mUnkf542a5;
    ::ll::UntypedStorage<8, 8> mUnkf2ef75;
    ::ll::UntypedStorage<8, 8> mUnk8fac6f;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    PacerConfig& operator=(PacerConfig const&);
    PacerConfig();
#endif
    // NOLINTEND
};

} // namespace webrtc
