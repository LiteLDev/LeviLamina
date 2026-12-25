#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/RtpPacket.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class RtpHeaderExtensionMap; }
namespace webrtc { class Timestamp; }
#if defined(LL_PLAT_A)
namespace webrtc { struct RTPHeader; }
#endif
// clang-format on

namespace webrtc {

class RtpPacketReceived : public ::webrtc::RtpPacket {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnkdf884e;
    ::ll::UntypedStorage<4, 4> mUnka7c596;
    ::ll::UntypedStorage<4, 4> mUnkcbf8a2;
    ::ll::UntypedStorage<1, 1> mUnkbe0a28;
    ::ll::UntypedStorage<8, 8> mUnk20f81e;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI RtpPacketReceived();
#endif

    MCNAPI RtpPacketReceived(::webrtc::RtpHeaderExtensionMap const* extensions, ::webrtc::Timestamp arrival_time);

    MCNAPI RtpPacketReceived(::webrtc::RtpPacketReceived const& packet);

#if defined(LL_PLAT_A)
    MCNAPI RtpPacketReceived(::webrtc::RtpPacketReceived&& packet);
#endif

    MCNAPI ~RtpPacketReceived();

#if defined(LL_PLAT_A)
    MCNAPI void GetHeader(::webrtc::RTPHeader* header) const;

    MCNAPI ::webrtc::RtpPacketReceived& operator=(::webrtc::RtpPacketReceived const& packet);

    MCNAPI ::webrtc::RtpPacketReceived& operator=(::webrtc::RtpPacketReceived&& packet);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    RtpPacketReceived() = default;

    RtpPacketReceived(::webrtc::RtpPacketReceived&& packet) = default;

    ::webrtc::RtpPacketReceived& operator=(::webrtc::RtpPacketReceived const& packet) = default;

    ::webrtc::RtpPacketReceived& operator=(::webrtc::RtpPacketReceived&& packet) = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif

    MCNAPI void* $constructor(::webrtc::RtpHeaderExtensionMap const* extensions, ::webrtc::Timestamp arrival_time);

    MCNAPI void* $constructor(::webrtc::RtpPacketReceived const& packet);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::webrtc::RtpPacketReceived&& packet);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc
