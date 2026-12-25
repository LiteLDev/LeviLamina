#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/RtpPacketizer.h"
#include "mc/external/webrtc/VideoFrameType.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class RtpPacketToSend; }
namespace webrtc { template <typename T0, ::std::ptrdiff_t T1> class ArrayView; }
// clang-format on

namespace webrtc {

class RtpPacketizerAv1 : public ::webrtc::RtpPacketizer {
public:
    // RtpPacketizerAv1 inner types declare
    // clang-format off
    struct Obu;
    struct Packet;
    // clang-format on

    // RtpPacketizerAv1 inner types define
    struct Obu {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<1, 1>  mUnk4374a7;
        ::ll::UntypedStorage<1, 1>  mUnk4531f1;
        ::ll::UntypedStorage<8, 16> mUnk13e4f1;
        ::ll::UntypedStorage<4, 4>  mUnk5bac18;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        Obu& operator=(Obu const&);
        Obu();
#endif
        // NOLINTEND
    };

    struct Packet {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 4> mUnkfea18d;
        ::ll::UntypedStorage<4, 4> mUnka950fb;
        ::ll::UntypedStorage<4, 4> mUnk882e39;
        ::ll::UntypedStorage<4, 4> mUnk88f361;
        ::ll::UntypedStorage<4, 4> mUnkaac45e;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        explicit Packet(int);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        Packet& operator=(Packet const&);
        Packet();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>  mUnk46c4bb;
    ::ll::UntypedStorage<8, 24> mUnk90cf87;
    ::ll::UntypedStorage<8, 24> mUnk3356ff;
    ::ll::UntypedStorage<1, 1>  mUnk538772;
    ::ll::UntypedStorage<8, 8>  mUnkb9ffe7;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~RtpPacketizerAv1() /*override*/;

    virtual uint64 NumPackets() const /*override*/;

    virtual bool NextPacket(::webrtc::RtpPacketToSend* packet) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI RtpPacketizerAv1(
        ::webrtc::ArrayView<uchar const>           payload,
        ::webrtc::RtpPacketizer::PayloadSizeLimits limits,
        ::webrtc::VideoFrameType                   frame_type,
        bool                                       is_last_frame_in_picture
    );

#if defined(LL_PLAT_A)
    MCNAPI uchar AggregationHeader() const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RtpPacketizerAv1& operator=(RtpPacketizerAv1 const&);
    RtpPacketizerAv1();
    RtpPacketizerAv1(RtpPacketizerAv1 const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static int AdditionalBytesForPreviousObuElement(::webrtc::RtpPacketizerAv1::Packet const& packet);
#endif

    MCNAPI static ::std::vector<::webrtc::RtpPacketizerAv1::Packet> Packetize(
        ::webrtc::ArrayView<::webrtc::RtpPacketizerAv1::Obu const> obus,
        ::webrtc::RtpPacketizer::PayloadSizeLimits                 limits
    );

    MCNAPI static ::std::vector<::webrtc::RtpPacketizerAv1::Packet> PacketizeInternal(
        ::webrtc::ArrayView<::webrtc::RtpPacketizerAv1::Obu const> obus,
        ::webrtc::RtpPacketizer::PayloadSizeLimits                 limits
    );

    MCNAPI static ::std::vector<::webrtc::RtpPacketizerAv1::Obu> ParseObus(::webrtc::ArrayView<uchar const> payload);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::webrtc::ArrayView<uchar const>           payload,
        ::webrtc::RtpPacketizer::PayloadSizeLimits limits,
        ::webrtc::VideoFrameType                   frame_type,
        bool                                       is_last_frame_in_picture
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
