#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

class RtpSendRates {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 40> mUnk1a530a;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    RtpSendRates() = default;

#if defined(LL_PLAT_A)
    RtpSendRates(::webrtc::RtpSendRates const&) = default;

    ::webrtc::RtpSendRates& operator=(::webrtc::RtpSendRates const&) = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    RtpSendRates& operator=(RtpSendRates const&);
#endif
    // NOLINTEND
};

} // namespace webrtc
