#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

class NtpTime : public ::ll::IndirectReturn<NtpTime> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk383ef5;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    NtpTime() = default;

    NtpTime(uint, uint);

    explicit NtpTime(uint64);

#if defined(LL_PLAT_A)
    NtpTime(::webrtc::NtpTime const&) = default;

    ::webrtc::NtpTime& operator=(::webrtc::NtpTime const&) = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    NtpTime& operator=(NtpTime const&);
#endif
    // NOLINTEND
};

} // namespace webrtc
