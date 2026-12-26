#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_A)
#include "mc/external/dcsctp/OutstandingData.h"
#endif

// auto generated forward declare list
// clang-format off
namespace dcsctp { class DcSctpSocketCallbacks; }
namespace dcsctp { class HandoverReadinessStatus; }
namespace dcsctp { class SackChunk; }
namespace dcsctp { class SendQueue; }
namespace dcsctp { class StreamIDTag; }
namespace dcsctp { class TSNTag; }
namespace dcsctp { class Timer; }
namespace dcsctp { struct Data; }
namespace dcsctp { struct DcSctpOptions; }
namespace dcsctp { struct DcSctpSocketHandoverState; }
#if defined(LL_PLAT_A)
namespace dcsctp { template <typename T0> class UnwrappedSequenceNumber; }
#endif
namespace webrtc { class TimeDelta; }
namespace webrtc { class Timestamp; }
namespace webrtc { template <typename T0, typename T1> class StrongAlias; }
// clang-format on

namespace dcsctp {

class RetransmissionQueue {
public:
    // RetransmissionQueue inner types define
    enum class CongestionAlgorithmPhase : int {
        KSlowStart           = 0,
        KCongestionAvoidance = 1,
    };

#if !defined(LL_PLAT_A)
    using State = ::dcsctp::OutstandingData::State;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                                        mUnk7b5941;
    ::ll::UntypedStorage<8, 192>                                      mUnk2b77c2;
    ::ll::UntypedStorage<1, 1>                                        mUnk7baf69;
    ::ll::UntypedStorage<8, 16>                                       mUnk8a39e4;
    ::ll::UntypedStorage<8, 8>                                        mUnkacdeed;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk6181f5;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnkad2b2c;
    ::ll::UntypedStorage<8, 8>                                        mUnk6cf9e9;
    ::ll::UntypedStorage<8, 16>                                       mUnk794b70;
    ::ll::UntypedStorage<8, 8>                                        mUnk1cae6d;
    ::ll::UntypedStorage<8, 8>                                        mUnk23bc7b;
    ::ll::UntypedStorage<8, 8>                                        mUnk3ad22a;
    ::ll::UntypedStorage<8, 8>                                        mUnkfe5643;
    ::ll::UntypedStorage<8, 8>                                        mUnkcc82a6;
    ::ll::UntypedStorage<8, 8>                                        mUnk26ef50;
    ::ll::UntypedStorage<8, 16>                                       mUnkcb4c77;
    ::ll::UntypedStorage<8, 8>                                        mUnk79d3fa;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 208>                   mUnk149161;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI RetransmissionQueue(
        ::std::string_view                            log_prefix,
        ::dcsctp::DcSctpSocketCallbacks*              callbacks,
        ::webrtc::StrongAlias<::dcsctp::TSNTag, uint> my_initial_tsn,
        uint64                                        a_rwnd,
        ::dcsctp::SendQueue&                          send_queue,
        ::std::function<void(::webrtc::TimeDelta)>    on_new_rtt,
        ::std::function<void()>                       on_clear_retransmission_counter,
        ::dcsctp::Timer&                              t3_rtx,
        ::dcsctp::DcSctpOptions const&                options,
        bool                                          supports_partial_reliability,
        bool                                          use_message_interleaving
    );

    MCNAPI ~RetransmissionQueue();

    MCNAPI void AddHandoverState(::dcsctp::DcSctpSocketHandoverState& state);

    MCNAPI ::std::vector<::webrtc::StrongAlias<::dcsctp::StreamIDTag, ushort>> BeginResetStreams();

    MCNAPI void CommitResetStreams();

    MCNAPI ::std::vector<::std::pair<::webrtc::StrongAlias<::dcsctp::TSNTag, uint>, ::dcsctp::Data>>
    GetChunksForFastRetransmit(uint64 bytes_in_packet);

    MCNAPI ::std::vector<::std::pair<::webrtc::StrongAlias<::dcsctp::TSNTag, uint>, ::dcsctp::Data>>
    GetChunksToSend(::webrtc::Timestamp now, uint64 bytes_remaining_in_packet);

    MCNAPI ::dcsctp::HandoverReadinessStatus GetHandoverReadiness() const;

#if defined(LL_PLAT_A)
    MCNAPI uint64 GetSerializedChunkSize(::dcsctp::Data const& data) const;

    MCNAPI void HandleIncreasedCumulativeTsnAck(uint64 unacked_packet_bytes, uint64 total_bytes_acked);

    MCNAPI void HandlePacketLoss(::dcsctp::UnwrappedSequenceNumber<::webrtc::StrongAlias<::dcsctp::TSNTag, uint>>);
#endif

    MCNAPI bool HandleSack(::webrtc::Timestamp now, ::dcsctp::SackChunk const& sack);

    MCNAPI void HandleT3RtxTimerExpiry();

    MCNAPI bool HasStreamsReadyToBeReset() const;

#if defined(LL_PLAT_A)
    MCNAPI bool IsConsistent() const;

    MCNAPI bool IsSackValid(::dcsctp::SackChunk const& sack) const;

    MCNAPI void MaybeExitFastRecovery(
        ::dcsctp::UnwrappedSequenceNumber<::webrtc::StrongAlias<::dcsctp::TSNTag, uint>> cumulative_tsn_ack
    );
#endif

    MCNAPI void PrepareResetStream(::webrtc::StrongAlias<::dcsctp::StreamIDTag, ushort> stream_id);

    MCNAPI void RestoreFromState(::dcsctp::DcSctpSocketHandoverState const& state);

    MCNAPI void RollbackResetStreams();

    MCNAPI bool ShouldSendForwardTsn(::webrtc::Timestamp now);

#if defined(LL_PLAT_A)
    MCNAPI void StartT3RtxTimerIfOutstandingData();

    MCNAPI void UpdateRTT(
        ::webrtc::Timestamp                                                              now,
        ::dcsctp::UnwrappedSequenceNumber<::webrtc::StrongAlias<::dcsctp::TSNTag, uint>> cumulative_tsn_ack
    );

    MCNAPI void UpdateReceiverWindow(uint a_rwnd);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RetransmissionQueue& operator=(RetransmissionQueue const&);
    RetransmissionQueue();
    RetransmissionQueue(RetransmissionQueue const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::string_view                            log_prefix,
        ::dcsctp::DcSctpSocketCallbacks*              callbacks,
        ::webrtc::StrongAlias<::dcsctp::TSNTag, uint> my_initial_tsn,
        uint64                                        a_rwnd,
        ::dcsctp::SendQueue&                          send_queue,
        ::std::function<void(::webrtc::TimeDelta)>    on_new_rtt,
        ::std::function<void()>                       on_clear_retransmission_counter,
        ::dcsctp::Timer&                              t3_rtx,
        ::dcsctp::DcSctpOptions const&                options,
        bool                                          supports_partial_reliability,
        bool                                          use_message_interleaving
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace dcsctp
