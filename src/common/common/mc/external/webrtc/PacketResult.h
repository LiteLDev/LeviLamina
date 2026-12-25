#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

struct PacketResult {
public:
    // PacketResult inner types declare
    // clang-format off
    class ReceiveTimeOrder;
    struct RtpPacketInfo;
    // clang-format on

    // PacketResult inner types define
    class ReceiveTimeOrder {
    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI bool operator()(::webrtc::PacketResult const& lhs, ::webrtc::PacketResult const& rhs);
#endif
        // NOLINTEND
    };

    struct RtpPacketInfo {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 4> mUnk8c750f;
        ::ll::UntypedStorage<2, 2> mUnk30bfbe;
        ::ll::UntypedStorage<1, 1> mUnk605292;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 72> mUnkf42268;
    ::ll::UntypedStorage<8, 8>  mUnka7708a;
    ::ll::UntypedStorage<4, 4>  mUnkca3357;
    ::ll::UntypedStorage<4, 12> mUnk9a1dc9;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI PacketResult();

    MCNAPI PacketResult(::webrtc::PacketResult const& other);

    MCNAPI ~PacketResult();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PacketResult& operator=(PacketResult const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(::webrtc::PacketResult const& other);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc
