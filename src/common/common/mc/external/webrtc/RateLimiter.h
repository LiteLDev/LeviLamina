#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class Clock; }
// clang-format on

namespace webrtc {

class RateLimiter {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnkb97f1d;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), 40>  mUnkecea52;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(88, 96)> mUnk351c96;
    ::ll::UntypedStorage<8, 8>                     mUnkf4354a;
    ::ll::UntypedStorage<4, 4>                     mUnk32ffb8;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI RateLimiter(::webrtc::Clock* clock, int64 max_window_ms);

    MCNAPI ~RateLimiter();

    MCNAPI void SetMaxRate(uint max_rate_bps);

#if defined(LL_PLAT_A)
    MCNAPI bool SetWindowSize(int64 window_size_ms);
#endif

    MCNAPI bool TryUseRate(uint64 packet_size_bytes);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    RateLimiter() = default;

    RateLimiter(::webrtc::RateLimiter const&) = default;

    ::webrtc::RateLimiter& operator=(::webrtc::RateLimiter const&) = default;
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::webrtc::Clock* clock, int64 max_window_ms);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc
