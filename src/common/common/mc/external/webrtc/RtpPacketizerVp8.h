#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/RtpPacketizer.h"

// auto generated forward declare list
// clang-format off
namespace absl { template <typename T0, uint64 T1, typename T2> class InlinedVector; }
namespace webrtc { class RtpPacketToSend; }
namespace webrtc { struct RTPVideoHeaderVP8; }
namespace webrtc { template <typename T0, ::std::ptrdiff_t T1> class ArrayView; }
// clang-format on

namespace webrtc {

class RtpPacketizerVp8 : public ::webrtc::RtpPacketizer {
public:
    // RtpPacketizerVp8 inner types define
    using RawHeader = ::absl::InlinedVector<uchar, 6, ::std::allocator<uchar>>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnk342aaa;
    ::ll::UntypedStorage<8, 16> mUnkf93ac5;
    ::ll::UntypedStorage<8, 24> mUnkea100d;
    ::ll::UntypedStorage<8, 8>  LL_PLATVAL_CA(mUnk9e74dc, mUnk2d72b3);
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~RtpPacketizerVp8() /*override*/;

    virtual uint64 NumPackets() const /*override*/;

    virtual bool NextPacket(::webrtc::RtpPacketToSend* packet) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI RtpPacketizerVp8(
        ::webrtc::ArrayView<uchar const>           payload,
        ::webrtc::RtpPacketizer::PayloadSizeLimits limits,
        ::webrtc::RTPVideoHeaderVP8 const&         hdr_info
    );
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    RtpPacketizerVp8(::webrtc::RtpPacketizerVp8 const&) = default;

    ::webrtc::RtpPacketizerVp8& operator=(::webrtc::RtpPacketizerVp8 const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RtpPacketizerVp8();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::absl::InlinedVector<uchar, 6, ::std::allocator<uchar>>
    BuildHeader(::webrtc::RTPVideoHeaderVP8 const& header);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::webrtc::ArrayView<uchar const>           payload,
        ::webrtc::RtpPacketizer::PayloadSizeLimits limits,
        ::webrtc::RTPVideoHeaderVP8 const&         hdr_info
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
