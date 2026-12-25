#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/RtpPacketizer.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class RtpPacketToSend; }
namespace webrtc { struct RTPVideoHeader; }
namespace webrtc { template <typename T0, ::std::ptrdiff_t T1> class ArrayView; }
// clang-format on

namespace webrtc {

class RtpPacketizerGeneric : public ::webrtc::RtpPacketizer {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 3>  mUnke95284;
    ::ll::UntypedStorage<8, 8>  mUnk2ba69c;
    ::ll::UntypedStorage<8, 16> mUnkb0441b;
    ::ll::UntypedStorage<8, 24> mUnk4fae95;
    ::ll::UntypedStorage<8, 8>  LL_PLATVAL_CA(mUnk93dd9e, mUnke4bb99);
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~RtpPacketizerGeneric() /*override*/;

    virtual uint64 NumPackets() const /*override*/;

    virtual bool NextPacket(::webrtc::RtpPacketToSend* packet) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI
    RtpPacketizerGeneric(::webrtc::ArrayView<uchar const> payload, ::webrtc::RtpPacketizer::PayloadSizeLimits limits);

    MCNAPI RtpPacketizerGeneric(
        ::webrtc::ArrayView<uchar const>           payload,
        ::webrtc::RtpPacketizer::PayloadSizeLimits limits,
        ::webrtc::RTPVideoHeader const&            rtp_video_header
    );

#if defined(LL_PLAT_A)
    MCNAPI void BuildHeader(::webrtc::RTPVideoHeader const& rtp_video_header);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    RtpPacketizerGeneric(::webrtc::RtpPacketizerGeneric const&) = default;

    ::webrtc::RtpPacketizerGeneric& operator=(::webrtc::RtpPacketizerGeneric const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RtpPacketizerGeneric();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void*
    $constructor(::webrtc::ArrayView<uchar const> payload, ::webrtc::RtpPacketizer::PayloadSizeLimits limits);

    MCNAPI void* $constructor(
        ::webrtc::ArrayView<uchar const>           payload,
        ::webrtc::RtpPacketizer::PayloadSizeLimits limits,
        ::webrtc::RTPVideoHeader const&            rtp_video_header
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI uint64 $NumPackets() const;

    MCNAPI bool $NextPacket(::webrtc::RtpPacketToSend* packet);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace webrtc
