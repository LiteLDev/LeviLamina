#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class DataSize; }
namespace webrtc { class RtpPacketToSend; }
namespace webrtc { class Timestamp; }
namespace webrtc { struct NetworkRoute; }
namespace webrtc { struct PacedPacketInfo; }
namespace webrtc { struct PacketFeedback; }
namespace webrtc { struct PacketResult; }
namespace webrtc { struct SentPacket; }
namespace webrtc { struct SentPacketInfo; }
namespace webrtc { struct TransportPacketsFeedback; }
namespace webrtc::rtcp { class CongestionControlFeedback; }
namespace webrtc::rtcp { class TransportFeedback; }
// clang-format on

namespace webrtc {

class TransportFeedbackAdapter {
public:
    // TransportFeedbackAdapter inner types declare
    // clang-format off
    struct SsrcAndRtpSequencenumber;
    // clang-format on

    // TransportFeedbackAdapter inner types define
#if !defined(LL_PLAT_A)
    enum class SendTimeHistoryStatus : int {
        kNotAdded  = 0,
        kOk        = 1,
        kDuplicate = 2,
    };
#endif

    struct SsrcAndRtpSequencenumber {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 4> mUnk585f2c;
        ::ll::UntypedStorage<2, 2> mUnk4e8d49;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnkc37042;
    ::ll::UntypedStorage<8, 8>                     mUnk75079a;
    ::ll::UntypedStorage<8, 8>                     mUnkf4b8c4;
    ::ll::UntypedStorage<8, 16>                    mUnkb2341c;
    ::ll::UntypedStorage<8, 8>                     mUnk1e1c45;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)> mUnk9f13ed;
    ::ll::UntypedStorage<4, 36>                    mUnk645052;
    ::ll::UntypedStorage<8, 8>                     mUnk55b4b9;
    ::ll::UntypedStorage<8, 8>                     mUnk478ca7;
    ::ll::UntypedStorage<4, 8>                     mUnk274331;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)> mUnka49b24;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)> mUnka7a66c;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI TransportFeedbackAdapter();

    MCNAPI ~TransportFeedbackAdapter();

    MCNAPI void AddPacket(
        ::webrtc::RtpPacketToSend const& packet_to_send,
        ::webrtc::PacedPacketInfo const& pacing_info,
        uint64                           overhead_bytes,
        ::webrtc::Timestamp              creation_time
    );

    MCNAPI ::webrtc::DataSize GetOutstandingData() const;

    MCNAPI ::std::optional<::webrtc::TransportPacketsFeedback> ProcessCongestionControlFeedback(
        ::webrtc::rtcp::CongestionControlFeedback const& feedback,
        ::webrtc::Timestamp                              feedback_receive_time
    );

    MCNAPI ::std::optional<::webrtc::SentPacket> ProcessSentPacket(::webrtc::SentPacketInfo const& sent_packet);

    MCNAPI ::std::optional<::webrtc::TransportPacketsFeedback> ProcessTransportFeedback(
        ::webrtc::rtcp::TransportFeedback const& feedback,
        ::webrtc::Timestamp                      feedback_receive_time
    );

    MCNAPI ::std::optional<::webrtc::PacketFeedback> RetrievePacketFeedback(int64 transport_seq_num, bool received);

#if defined(LL_PLAT_A)
    MCNAPI ::std::optional<::webrtc::PacketFeedback>
    RetrievePacketFeedback(::webrtc::TransportFeedbackAdapter::SsrcAndRtpSequencenumber const& key, bool received);
#endif

    MCNAPI void SetNetworkRoute(::webrtc::NetworkRoute const& network_route);

    MCNAPI ::std::optional<::webrtc::TransportPacketsFeedback> ToTransportFeedback(
        ::std::vector<::webrtc::PacketResult> packet_results,
        ::webrtc::Timestamp                   feedback_receive_time,
        bool                                  supports_ecn
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TransportFeedbackAdapter& operator=(TransportFeedbackAdapter const&);
    TransportFeedbackAdapter(TransportFeedbackAdapter const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc
