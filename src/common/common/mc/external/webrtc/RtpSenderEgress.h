#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/RtpPacketMediaType.h"
#include "mc/external/webrtc/RtpPacketSender.h"
#include "mc/external/webrtc/RtpRtcpInterface.h"
#include "mc/external/webrtc/RtpSequenceNumberMap.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class Environment; }
namespace webrtc { class PacketSequencer; }
namespace webrtc { class RtpPacketHistory; }
namespace webrtc { class RtpPacketToSend; }
namespace webrtc { class RtpSendRates; }
namespace webrtc { class TaskQueueBase; }
namespace webrtc { class Timestamp; }
namespace webrtc { struct FecProtectionParams; }
namespace webrtc { struct PacedPacketInfo; }
#if defined(LL_PLAT_A)
namespace webrtc { struct PacketOptions; }
#endif
namespace webrtc { struct RtpPacketCounter; }
namespace webrtc { struct StreamDataCounters; }
namespace webrtc { template <typename T0, ::std::ptrdiff_t T1> class ArrayView; }
// clang-format on

namespace webrtc {

class RtpSenderEgress {
public:
    // RtpSenderEgress inner types declare
    // clang-format off
    class NonPacedPacketSender;
    struct Packet;
    // clang-format on

    // RtpSenderEgress inner types define
    class NonPacedPacketSender : public ::webrtc::RtpPacketSender {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8> mUnk3a8ace;
        ::ll::UntypedStorage<2, 2> mUnk7b0037;
        ::ll::UntypedStorage<8, 8> mUnka1a63f;
        ::ll::UntypedStorage<8, 8> mUnkf2928f;
        ::ll::UntypedStorage<8, 8> mUnk27f6bf;
        // NOLINTEND

    public:
        // virtual functions
        // NOLINTBEGIN
        virtual ~NonPacedPacketSender() /*override*/;

        virtual void EnqueuePackets(::std::vector<::std::unique_ptr<::webrtc::RtpPacketToSend>> packets) /*override*/;

        virtual void RemovePacketsForSsrc(uint) /*override*/;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI NonPacedPacketSender(
            ::webrtc::TaskQueueBase&   worker_queue,
            ::webrtc::RtpSenderEgress* sender,
            ::webrtc::PacketSequencer* sequencer
        );

#if defined(LL_PLAT_A)
        MCNAPI void PrepareForSend(::webrtc::RtpPacketToSend* packet);
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        NonPacedPacketSender& operator=(NonPacedPacketSender const&);
        NonPacedPacketSender();
        NonPacedPacketSender(NonPacedPacketSender const&);
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
        MCNAPI void* $constructor(
            ::webrtc::TaskQueueBase&   worker_queue,
            ::webrtc::RtpSenderEgress* sender,
            ::webrtc::PacketSequencer* sequencer
        );
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND

    public:
        // virtual function thunks
        // NOLINTBEGIN
        MCNAPI void $EnqueuePackets(::std::vector<::std::unique_ptr<::webrtc::RtpPacketToSend>> packets);

        MCNAPI void $RemovePacketsForSsrc(uint);
        // NOLINTEND

    public:
        // vftables
        // NOLINTBEGIN
        MCNAPI static void** $vftable();
        // NOLINTEND
    };

    struct Packet {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8>  mUnk36ceeb;
        ::ll::UntypedStorage<8, 24> mUnk51a07f;
        ::ll::UntypedStorage<8, 8>  mUnkcac20a;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~Packet();
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        Packet& operator=(Packet const&);
        Packet();
        Packet(Packet const&);
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 40>  mUnkfc7d10;
    ::ll::UntypedStorage<1, 1>   mUnk5c68c4;
    ::ll::UntypedStorage<8, 8>   mUnk62da94;
    ::ll::UntypedStorage<4, 4>   mUnkd008a9;
    ::ll::UntypedStorage<4, 8>   mUnk3e4702;
    ::ll::UntypedStorage<4, 8>   mUnkc927f4;
    ::ll::UntypedStorage<1, 1>   mUnk632dc1;
    ::ll::UntypedStorage<8, 8>   mUnke72311;
    ::ll::UntypedStorage<8, 8>   mUnk904f74;
    ::ll::UntypedStorage<1, 1>   mUnk8778e3;
    ::ll::UntypedStorage<1, 1>   mUnk4491d9;
    ::ll::UntypedStorage<8, 8>   mUnk4a0b95;
    ::ll::UntypedStorage<2, 4>   mUnk19afc8;
    ::ll::UntypedStorage<2, 4>   mUnk9aa0a4;
    ::ll::UntypedStorage<8, 8>   mUnk336f25;
    ::ll::UntypedStorage<8, 8>   mUnk8baecc;
    ::ll::UntypedStorage<8, 8>   mUnkf46b7a;
    ::ll::UntypedStorage<1, 1>   mUnkbff572;
    ::ll::UntypedStorage<1, 1>   mUnkb47510;
    ::ll::UntypedStorage<4, 4>   mUnk889377;
    ::ll::UntypedStorage<8, 176> mUnk163f92;
    ::ll::UntypedStorage<8, 176> mUnk1bd9d0;
    ::ll::UntypedStorage<8, 24>  mUnk7cf3c4;
    ::ll::UntypedStorage<4, 28>  mUnkefe109;
    ::ll::UntypedStorage<8, 8>   mUnk1700e0;
    ::ll::UntypedStorage<8, 8>   mUnkd1bdc9;
    ::ll::UntypedStorage<8, 24>  mUnk8c6663;
    ::ll::UntypedStorage<8, 8>   mUnka8dd15;
    ::ll::UntypedStorage<1, 1>   mUnk5e3bb4;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI RtpSenderEgress(
        ::webrtc::Environment const&                     env,
        ::webrtc::RtpRtcpInterface::Configuration const& config,
        ::webrtc::RtpPacketHistory*                      packet_history
    );

    MCNAPI ~RtpSenderEgress();

    MCNAPI void CompleteSendPacket(::webrtc::RtpSenderEgress::Packet const& compound_packet, bool last_in_batch);

    MCNAPI ::std::vector<::std::unique_ptr<::webrtc::RtpPacketToSend>> FetchFecPackets();

    MCNAPI void ForceIncludeSendPacketsInAllocation(bool part_of_allocation);

    MCNAPI void GetDataCounters(::webrtc::StreamDataCounters* rtp_stats, ::webrtc::StreamDataCounters* rtx_stats) const;

    MCNAPI ::webrtc::RtpSendRates GetSendRates(::webrtc::Timestamp now) const;

    MCNAPI ::std::vector<::webrtc::RtpSequenceNumberMap::Info>
    GetSentRtpPacketInfos(::webrtc::ArrayView<ushort const> sequence_numbers) const;

#if defined(LL_PLAT_A)
    MCNAPI bool HasCorrectSsrc(::webrtc::RtpPacketToSend const& packet) const;
#endif

    MCNAPI bool MediaHasBeenSent() const;

    MCNAPI void OnAbortedRetransmissions(::webrtc::ArrayView<ushort const> sequence_numbers);

    MCNAPI void OnBatchComplete();

#if defined(LL_PLAT_A)
    MCNAPI void PeriodicUpdate();
#endif

    MCNAPI void
    SendPacket(::std::unique_ptr<::webrtc::RtpPacketToSend> packet, ::webrtc::PacedPacketInfo const& pacing_info);

#if defined(LL_PLAT_A)
    MCNAPI bool SendPacketToNetwork(
        ::webrtc::RtpPacketToSend const& packet,
        ::webrtc::PacketOptions const&   options,
        ::webrtc::PacedPacketInfo const& pacing_info
    );
#endif

    MCNAPI void SetFecProtectionParameters(
        ::webrtc::FecProtectionParams const& delta_params,
        ::webrtc::FecProtectionParams const& key_params
    );

#if defined(LL_PLAT_A)
    MCNAPI void SetMediaHasBeenSent(bool media_sent);
#endif

    MCNAPI void SetTimestampOffset(uint timestamp);

    MCNAPI void UpdateRtpStats(
        ::webrtc::Timestamp          now,
        uint                         packet_ssrc,
        ::webrtc::RtpPacketMediaType packet_type,
        ::webrtc::RtpPacketCounter   counter,
        uint64                       packet_size
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RtpSenderEgress& operator=(RtpSenderEgress const&);
    RtpSenderEgress();
    RtpSenderEgress(RtpSenderEgress const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::webrtc::Environment const&                     env,
        ::webrtc::RtpRtcpInterface::Configuration const& config,
        ::webrtc::RtpPacketHistory*                      packet_history
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc
