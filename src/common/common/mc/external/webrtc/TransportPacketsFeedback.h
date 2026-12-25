#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { struct PacketResult; }
// clang-format on

namespace webrtc {

struct TransportPacketsFeedback {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnk4b8d87;
    ::ll::UntypedStorage<8, 8>  mUnkc24572;
    ::ll::UntypedStorage<1, 1>  mUnk8435a1;
    ::ll::UntypedStorage<8, 24> mUnk4ec017;
    ::ll::UntypedStorage<8, 24> mUnkc18f25;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI TransportPacketsFeedback();

    MCNAPI TransportPacketsFeedback(::webrtc::TransportPacketsFeedback const& other);

    MCNAPI ~TransportPacketsFeedback();

#if defined(LL_PLAT_A)
    MCNAPI ::std::vector<::webrtc::PacketResult> LostWithSendInfo() const;

    MCNAPI ::std::vector<::webrtc::PacketResult> PacketsWithFeedback() const;
#endif

    MCNAPI ::std::vector<::webrtc::PacketResult> ReceivedWithSendInfo() const;

    MCNAPI ::std::vector<::webrtc::PacketResult> SortedByReceiveTime() const;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TransportPacketsFeedback& operator=(TransportPacketsFeedback const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(::webrtc::TransportPacketsFeedback const& other);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc
