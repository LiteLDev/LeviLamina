#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

class JitterBufferDelay {
public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ::ll::UntypedStorage<1, 1>  mUnk4cceed;
    ::ll::UntypedStorage<8, 16> mUnkbfdf5a;
#else
    union {
        ::ll::UntypedStorage<1, 1>  mUnk4cceed;
        ::ll::UntypedStorage<8, 16> mUnkbfdf5a;
    };
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI int GetMs() const;

    MCNAPI void Set(::std::optional<double> delay_seconds);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    JitterBufferDelay() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    JitterBufferDelay& operator=(JitterBufferDelay const&);
#endif
    // NOLINTEND
};

} // namespace webrtc
