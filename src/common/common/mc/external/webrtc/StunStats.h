#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

class StunStats {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnk8faff4;
    ::ll::UntypedStorage<4, 4> mUnk2fcc5f;
    ::ll::UntypedStorage<8, 8> mUnk564d6a;
    ::ll::UntypedStorage<8, 8> mUnk6afce4;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    StunStats() = default;

#if defined(LL_PLAT_A)
    StunStats(::webrtc::StunStats const&) = default;

    ~StunStats() = default;

    ::webrtc::StunStats& operator=(::webrtc::StunStats const&) = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    StunStats& operator=(StunStats const&);
#endif
    // NOLINTEND
};

} // namespace webrtc
