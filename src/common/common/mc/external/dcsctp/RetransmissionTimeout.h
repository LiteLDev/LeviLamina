#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace dcsctp { struct DcSctpOptions; }
namespace webrtc { class TimeDelta; }
// clang-format on

namespace dcsctp {

class RetransmissionTimeout {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnkcafbfc;
    ::ll::UntypedStorage<8, 8> mUnkd1d6a6;
    ::ll::UntypedStorage<8, 8> mUnk6990be;
    ::ll::UntypedStorage<8, 8> mUnk7f8395;
    ::ll::UntypedStorage<1, 1> mUnk5b93ba;
    ::ll::UntypedStorage<8, 8> mUnk47ea9c;
    ::ll::UntypedStorage<8, 8> mUnka2bbb8;
    ::ll::UntypedStorage<8, 8> mUnk4a627c;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit RetransmissionTimeout(::dcsctp::DcSctpOptions const& options);

    MCNAPI void ObserveRTT(::webrtc::TimeDelta rtt);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RetransmissionTimeout& operator=(RetransmissionTimeout const&);
    RetransmissionTimeout();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::dcsctp::DcSctpOptions const& options);
    // NOLINTEND
};

} // namespace dcsctp
