#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class RtpPacket; }
namespace webrtc { class RtpPacketReceived; }
namespace webrtc { class RtpPacketToSend; }
// clang-format on

namespace webrtc {

struct RtpPacketCounter {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnkd6dbf6;
    ::ll::UntypedStorage<8, 8> mUnk935bdf;
    ::ll::UntypedStorage<8, 8> mUnkd66197;
    ::ll::UntypedStorage<8, 8> mUnk1b8cbf;
    ::ll::UntypedStorage<8, 8> mUnk78a41f;
    ::ll::UntypedStorage<8, 8> mUnk1134cf;
    ::ll::UntypedStorage<8, 8> mUnk34efca;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit RtpPacketCounter(::webrtc::RtpPacket const& packet);

    MCNAPI explicit RtpPacketCounter(::webrtc::RtpPacketReceived const& packet_received);
#endif

    MCNAPI explicit RtpPacketCounter(::webrtc::RtpPacketToSend const& packet_to_send);

#if !defined(LL_PLAT_A)
    MCNAPI void Add(::webrtc::RtpPacketCounter const& other);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void AddPacket(::webrtc::RtpPacket const& packet);

    MCNAPI void AddPacket(::webrtc::RtpPacketReceived const& packet_received);

    MCNAPI void AddPacket(::webrtc::RtpPacketToSend const& packet_to_send);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    RtpPacketCounter() = default;

#if !defined(LL_PLAT_A)
    explicit RtpPacketCounter(::webrtc::RtpPacket const& packet);

    explicit RtpPacketCounter(::webrtc::RtpPacketReceived const& packet_received);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RtpPacketCounter& operator=(RtpPacketCounter const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::webrtc::RtpPacket const& packet);

    MCNAPI void* $constructor(::webrtc::RtpPacketReceived const& packet_received);
#endif

    MCNAPI void* $constructor(::webrtc::RtpPacketToSend const& packet_to_send);
    // NOLINTEND
};

} // namespace webrtc
