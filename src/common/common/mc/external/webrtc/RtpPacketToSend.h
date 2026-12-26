#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/RtpPacket.h"
#include "mc/external/webrtc/RtpPacketMediaType.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class RtpHeaderExtensionMap; }
// clang-format on

namespace webrtc {

class RtpPacketToSend : public ::webrtc::RtpPacket {
public:
    // RtpPacketToSend inner types define
    enum class OriginalType : int {
        KAudio = 0,
        KVideo = 1,
    };

#if !defined(LL_PLAT_A)
    using Type = ::webrtc::RtpPacketMediaType;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnkc1f4d4;
    ::ll::UntypedStorage<8, 16> mUnk3fc9e9;
    ::ll::UntypedStorage<4, 8>  mUnkc055d5;
    ::ll::UntypedStorage<4, 8>  mUnkd3f250;
    ::ll::UntypedStorage<8, 16> mUnk92b9bb;
    ::ll::UntypedStorage<1, 1>  mUnk9b7691;
    ::ll::UntypedStorage<2, 4>  mUnkafd068;
    ::ll::UntypedStorage<8, 8>  mUnk5ccac6;
    ::ll::UntypedStorage<1, 1>  mUnk52ebe4;
    ::ll::UntypedStorage<1, 1>  mUnkf2cc7e;
    ::ll::UntypedStorage<1, 1>  mUnk27f54a;
    ::ll::UntypedStorage<1, 1>  mUnka548b2;
    ::ll::UntypedStorage<1, 1>  mUnka4c4a8;
    ::ll::UntypedStorage<8, 16> mUnk945002;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit RtpPacketToSend(::webrtc::RtpHeaderExtensionMap const* extensions);

    MCNAPI RtpPacketToSend(::webrtc::RtpHeaderExtensionMap const* extensions, uint64 capacity);

    MCNAPI RtpPacketToSend(::webrtc::RtpPacketToSend const& packet);

#if defined(LL_PLAT_A)
    MCNAPI RtpPacketToSend(::webrtc::RtpPacketToSend&& packet);
#endif

    MCNAPI ~RtpPacketToSend();

    MCNAPI ::webrtc::RtpPacketToSend& operator=(::webrtc::RtpPacketToSend const& packet);

#if defined(LL_PLAT_A)
    MCNAPI ::webrtc::RtpPacketToSend& operator=(::webrtc::RtpPacketToSend&& packet);
#endif

    MCNAPI void set_packet_type(::webrtc::RtpPacketMediaType type);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    RtpPacketToSend(::webrtc::RtpPacketToSend&& packet) = default;

    ::webrtc::RtpPacketToSend& operator=(::webrtc::RtpPacketToSend&& packet) = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RtpPacketToSend();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::webrtc::RtpHeaderExtensionMap const* extensions);

    MCNAPI void* $constructor(::webrtc::RtpHeaderExtensionMap const* extensions, uint64 capacity);

    MCNAPI void* $constructor(::webrtc::RtpPacketToSend const& packet);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::webrtc::RtpPacketToSend&& packet);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc
