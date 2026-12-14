#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace dcsctp { class PPIDTag; }
namespace dcsctp { class StreamIDTag; }
namespace webrtc { template <typename T0, typename T1> class StrongAlias; }
// clang-format on

namespace dcsctp {

class DcSctpMessage {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<2, 2>  mUnk2ccabd;
    ::ll::UntypedStorage<4, 4>  mUnk6a8a18;
    ::ll::UntypedStorage<8, 24> mUnk13722c;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~DcSctpMessage();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    DcSctpMessage(::dcsctp::DcSctpMessage const&) = default;

    DcSctpMessage(::dcsctp::DcSctpMessage&&) = default;

    DcSctpMessage(
        ::webrtc::StrongAlias<::dcsctp::StreamIDTag, ushort>,
        ::webrtc::StrongAlias<::dcsctp::PPIDTag, uint>,
        ::std::vector<uchar>
    );

    ::dcsctp::DcSctpMessage& operator=(::dcsctp::DcSctpMessage const&) = default;

    ::dcsctp::DcSctpMessage& operator=(::dcsctp::DcSctpMessage&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DcSctpMessage();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace dcsctp
