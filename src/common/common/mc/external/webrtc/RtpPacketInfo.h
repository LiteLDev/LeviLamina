#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
namespace webrtc { class Timestamp; }
namespace webrtc { struct RTPHeader; }
#endif
// clang-format on

namespace webrtc {

class RtpPacketInfo {
public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ::ll::UntypedStorage<4, 4>  mUnk247c95;
    ::ll::UntypedStorage<8, 24> mUnk4a06c0;
    ::ll::UntypedStorage<4, 4>  mUnkdb9b28;
    ::ll::UntypedStorage<8, 8>  mUnkb16620;
    ::ll::UntypedStorage<1, 2>  mUnk70490d;
    ::ll::UntypedStorage<8, 32> mUnk3f2d8d;
    ::ll::UntypedStorage<8, 16> mUnk8b39fd;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    RtpPacketInfo() = default;

    RtpPacketInfo(::webrtc::RtpPacketInfo const&) = default;

    RtpPacketInfo(::webrtc::RtpPacketInfo&&) = default;

    RtpPacketInfo(::webrtc::RTPHeader const&, ::webrtc::Timestamp);

    RtpPacketInfo(uint, ::std::vector<uint>, uint, ::webrtc::Timestamp);

    ::webrtc::RtpPacketInfo& operator=(::webrtc::RtpPacketInfo const&) = default;

    ::webrtc::RtpPacketInfo& operator=(::webrtc::RtpPacketInfo&&) = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    RtpPacketInfo();
#endif
    // NOLINTEND
};

} // namespace webrtc
