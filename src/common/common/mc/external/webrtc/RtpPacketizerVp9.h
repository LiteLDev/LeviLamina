#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/RtpPacketizer.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class RtpPacketToSend; }
namespace webrtc { struct RTPVideoHeaderVP9; }
namespace webrtc { template <typename T0, ::std::ptrdiff_t T1> class ArrayView; }
// clang-format on

namespace webrtc {

class RtpPacketizerVp9 : public ::webrtc::RtpPacketizer {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 1640> mUnk9dfbad;
    ::ll::UntypedStorage<4, 4>    mUnk1f7ca4;
    ::ll::UntypedStorage<4, 4>    mUnk557ce2;
    ::ll::UntypedStorage<8, 16>   mUnk38f278;
    ::ll::UntypedStorage<8, 24>   mUnk80be7b;
    ::ll::UntypedStorage<8, 8>    LL_PLATVAL_CA(mUnk20c856, mUnk6118d0);
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~RtpPacketizerVp9() /*override*/;

    virtual uint64 NumPackets() const /*override*/;

    virtual bool NextPacket(::webrtc::RtpPacketToSend* packet) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI RtpPacketizerVp9(
        ::webrtc::ArrayView<uchar const>           payload,
        ::webrtc::RtpPacketizer::PayloadSizeLimits limits,
        ::webrtc::RTPVideoHeaderVP9 const&         hdr
    );

    MCNAPI bool WriteHeader(bool layer_begin, bool layer_end, ::webrtc::ArrayView<uchar> buffer) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    RtpPacketizerVp9(::webrtc::RtpPacketizerVp9 const&) = default;

    ::webrtc::RtpPacketizerVp9& operator=(::webrtc::RtpPacketizerVp9 const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RtpPacketizerVp9();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::webrtc::ArrayView<uchar const>           payload,
        ::webrtc::RtpPacketizer::PayloadSizeLimits limits,
        ::webrtc::RTPVideoHeaderVP9 const&         hdr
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
