#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/VideoCodecType.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class RtpPacketToSend; }
namespace webrtc { struct RTPVideoHeader; }
namespace webrtc { template <typename T0, ::std::ptrdiff_t T1> class ArrayView; }
// clang-format on

namespace webrtc {

class RtpPacketizer {
public:
    // RtpPacketizer inner types declare
    // clang-format off
    struct PayloadSizeLimits;
    // clang-format on

    // RtpPacketizer inner types define
    struct PayloadSizeLimits {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 4> mUnk2fe3e4;
        ::ll::UntypedStorage<4, 4> mUnk50bf40;
        ::ll::UntypedStorage<4, 4> mUnk1e6e1c;
        ::ll::UntypedStorage<4, 4> mUnkf47389;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        PayloadSizeLimits& operator=(PayloadSizeLimits const&);
        PayloadSizeLimits();
#endif
        // NOLINTEND
    };

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~RtpPacketizer() = default;

    virtual uint64 NumPackets() const = 0;

    virtual bool NextPacket(::webrtc::RtpPacketToSend*) = 0;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::std::unique_ptr<::webrtc::RtpPacketizer> Create(
        ::std::optional<::webrtc::VideoCodecType>  type,
        ::webrtc::ArrayView<uchar const>           payload,
        ::webrtc::RtpPacketizer::PayloadSizeLimits limits,
        ::webrtc::RTPVideoHeader const&            rtp_video_header
    );

    MCNAPI static ::std::vector<int>
    SplitAboutEqually(int payload_len, ::webrtc::RtpPacketizer::PayloadSizeLimits const& limits);
    // NOLINTEND
};

} // namespace webrtc
