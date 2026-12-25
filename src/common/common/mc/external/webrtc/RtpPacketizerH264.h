#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/H264PacketizationMode.h"
#include "mc/external/webrtc/RtpPacketizer.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class RtpPacketToSend; }
namespace webrtc { template <typename T0, ::std::ptrdiff_t T1> class ArrayView; }
// clang-format on

namespace webrtc {

class RtpPacketizerH264 : public ::webrtc::RtpPacketizer {
public:
    // RtpPacketizerH264 inner types declare
    // clang-format off
    struct PacketUnit;
    // clang-format on

    // RtpPacketizerH264 inner types define
    struct PacketUnit {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 16> mUnk291500;
        ::ll::UntypedStorage<1, 1>  mUnkc014ea;
        ::ll::UntypedStorage<1, 1>  mUnk34776e;
        ::ll::UntypedStorage<1, 1>  mUnke2078c;
        ::ll::UntypedStorage<1, 1>  mUnkd020ec;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        PacketUnit(::webrtc::ArrayView<uchar const>, bool, bool, bool, uchar);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        PacketUnit& operator=(PacketUnit const&);
        PacketUnit();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 16>                    mUnk205d33;
    ::ll::UntypedStorage<8, 8>                     mUnk658d84;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 48)> mUnk395873;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 48)> mUnk6110dd;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~RtpPacketizerH264() /*override*/;

    virtual uint64 NumPackets() const /*override*/;

    virtual bool NextPacket(::webrtc::RtpPacketToSend* rtp_packet) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI RtpPacketizerH264(
        ::webrtc::ArrayView<uchar const>           payload,
        ::webrtc::RtpPacketizer::PayloadSizeLimits limits,
        ::webrtc::H264PacketizationMode            packetization_mode
    );

    MCNAPI bool GeneratePackets(::webrtc::H264PacketizationMode packetization_mode);

    MCNAPI void NextAggregatePacket(::webrtc::RtpPacketToSend* rtp_packet);

#if defined(LL_PLAT_A)
    MCNAPI void NextFragmentPacket(::webrtc::RtpPacketToSend* rtp_packet);
#endif

    MCNAPI bool PacketizeFuA(uint64 fragment_index);

#if defined(LL_PLAT_A)
    MCNAPI bool PacketizeSingleNalu(uint64 fragment_index);
#endif

    MCNAPI uint64 PacketizeStapA(uint64 fragment_index);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    RtpPacketizerH264(::webrtc::RtpPacketizerH264 const&) = default;

    ::webrtc::RtpPacketizerH264& operator=(::webrtc::RtpPacketizerH264 const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RtpPacketizerH264();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::webrtc::ArrayView<uchar const>           payload,
        ::webrtc::RtpPacketizer::PayloadSizeLimits limits,
        ::webrtc::H264PacketizationMode            packetization_mode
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

    MCNAPI bool $NextPacket(::webrtc::RtpPacketToSend* rtp_packet);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace webrtc
