#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/dcsctp/Context.h"
#include "mc/external/dcsctp/SctpPacket.h"

// auto generated forward declare list
// clang-format off
namespace dcsctp { class DcSctpSocketCallbacks; }
namespace dcsctp { class HandoverReadinessStatus; }
namespace dcsctp { class PacketSender; }
namespace dcsctp { class SendQueue; }
namespace dcsctp { class TSNTag; }
namespace dcsctp { class TieTagTag; }
namespace dcsctp { class TimerManager; }
namespace dcsctp { class VerificationTagTag; }
namespace dcsctp { struct Capabilities; }
namespace dcsctp { struct DcSctpOptions; }
namespace dcsctp { struct DcSctpSocketHandoverState; }
namespace webrtc { class TimeDelta; }
namespace webrtc { class Timestamp; }
namespace webrtc { template <typename T0, typename T1> class StrongAlias; }
// clang-format on

namespace dcsctp {

class TransmissionControlBlock : public ::dcsctp::Context {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16>                                         mUnkb19dc4;
    ::ll::UntypedStorage<8, 192>                                        mUnkcb655d;
    ::ll::UntypedStorage<8, 8>                                          mUnk59d13e;
    ::ll::UntypedStorage<2, 8>                                          mUnk740b64;
    ::ll::UntypedStorage<8, 8>                                          mUnkb903f1;
    ::ll::UntypedStorage<8, 8>                                          mUnk4e0cde;
    ::ll::UntypedStorage<8, 8>                                          mUnk1c8031;
    ::ll::UntypedStorage<4, 4>                                          mUnk6ef167;
    ::ll::UntypedStorage<4, 4>                                          mUnke6e77c;
    ::ll::UntypedStorage<4, 4>                                          mUnk7b24c8;
    ::ll::UntypedStorage<4, 4>                                          mUnkb51f39;
    ::ll::UntypedStorage<8, 8>                                          mUnk1af074;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)>   mUnk520f04;
    ::ll::UntypedStorage<8, 8>                                          mUnk433f46;
    ::ll::UntypedStorage<8, 8>                                          mUnk72c0ef;
    ::ll::UntypedStorage<8, 64>                                         mUnka1ff73;
    ::ll::UntypedStorage<8, 32>                                         mUnkebe87b;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(104, 112)>                    mUnka14c92;
    ::ll::UntypedStorage<8, 176>                                        mUnkc3944f;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(664, 640)> mUnk762f22;
    ::ll::UntypedStorage<8, 144>                                        mUnk29d46e;
    ::ll::UntypedStorage<8, 64>                                         mUnk2d3bbb;
    ::ll::UntypedStorage<8, 40>                                         mUnkf70dff;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool is_connection_established() const /*override*/;

    virtual ::webrtc::StrongAlias<::dcsctp::TSNTag, uint> my_initial_tsn() const /*override*/;

    virtual ::webrtc::StrongAlias<::dcsctp::TSNTag, uint> peer_initial_tsn() const /*override*/;

    virtual ::dcsctp::DcSctpSocketCallbacks& callbacks() const /*override*/;

    virtual void ObserveRTT(::webrtc::TimeDelta rtt) /*override*/;

    virtual ::webrtc::TimeDelta current_rto() const /*override*/;

    virtual bool IncrementTxErrorCounter(::std::string_view reason) /*override*/;

    virtual void ClearTxErrorCounter() /*override*/;

    virtual ::dcsctp::SctpPacket::Builder PacketBuilder() const /*override*/;

    virtual bool HasTooManyTxErrors() const /*override*/;

    virtual void Send(::dcsctp::SctpPacket::Builder& builder) /*override*/;

    virtual ~TransmissionControlBlock() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI TransmissionControlBlock(
        ::dcsctp::TimerManager&                                   timer_manager,
        ::std::string_view                                        log_prefix,
        ::dcsctp::DcSctpOptions const&                            options,
        ::dcsctp::Capabilities const&                             capabilities,
        ::dcsctp::DcSctpSocketCallbacks&                          callbacks,
        ::dcsctp::SendQueue&                                      send_queue,
        ::webrtc::StrongAlias<::dcsctp::VerificationTagTag, uint> my_verification_tag,
        ::webrtc::StrongAlias<::dcsctp::TSNTag, uint>             my_initial_tsn,
        ::webrtc::StrongAlias<::dcsctp::VerificationTagTag, uint> peer_verification_tag,
        ::webrtc::StrongAlias<::dcsctp::TSNTag, uint>             peer_initial_tsn,
        uint64                                                    a_rwnd,
        ::webrtc::StrongAlias<::dcsctp::TieTagTag, uint64>        tie_tag,
        ::dcsctp::PacketSender&                                   packet_sender,
        ::std::function<bool()>                                   is_connection_established
    );

    MCNAPI void AddHandoverState(::dcsctp::DcSctpSocketHandoverState& state);

#if !defined(LL_PLAT_A)
    MCNAPI void ClearCookieEchoChunk();
#endif

    MCNAPI ::dcsctp::HandoverReadinessStatus GetHandoverReadiness() const;

    MCNAPI void MaybeSendFastRetransmit();

#if defined(LL_PLAT_A)
    MCNAPI void MaybeSendForwardTsn(::dcsctp::SctpPacket::Builder& builder, ::webrtc::Timestamp now);
#endif

    MCNAPI void MaybeSendSack();

    MCNAPI ::webrtc::TimeDelta OnDelayedAckTimerExpiry();

    MCNAPI ::webrtc::TimeDelta OnRtxTimerExpiry();

    MCNAPI void RestoreFromState(::dcsctp::DcSctpSocketHandoverState const& state);

    MCNAPI void SendBufferedPackets(::dcsctp::SctpPacket::Builder& builder, ::webrtc::Timestamp now);

#if !defined(LL_PLAT_A)
    MCNAPI void SendBufferedPackets(::webrtc::Timestamp now);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::std::string ToString() const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TransmissionControlBlock& operator=(TransmissionControlBlock const&);
    TransmissionControlBlock();
    TransmissionControlBlock(TransmissionControlBlock const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::dcsctp::TimerManager&                                   timer_manager,
        ::std::string_view                                        log_prefix,
        ::dcsctp::DcSctpOptions const&                            options,
        ::dcsctp::Capabilities const&                             capabilities,
        ::dcsctp::DcSctpSocketCallbacks&                          callbacks,
        ::dcsctp::SendQueue&                                      send_queue,
        ::webrtc::StrongAlias<::dcsctp::VerificationTagTag, uint> my_verification_tag,
        ::webrtc::StrongAlias<::dcsctp::TSNTag, uint>             my_initial_tsn,
        ::webrtc::StrongAlias<::dcsctp::VerificationTagTag, uint> peer_verification_tag,
        ::webrtc::StrongAlias<::dcsctp::TSNTag, uint>             peer_initial_tsn,
        uint64                                                    a_rwnd,
        ::webrtc::StrongAlias<::dcsctp::TieTagTag, uint64>        tie_tag,
        ::dcsctp::PacketSender&                                   packet_sender,
        ::std::function<bool()>                                   is_connection_established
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
    MCNAPI bool $is_connection_established() const;

    MCNAPI ::webrtc::StrongAlias<::dcsctp::TSNTag, uint> $my_initial_tsn() const;

    MCNAPI ::webrtc::StrongAlias<::dcsctp::TSNTag, uint> $peer_initial_tsn() const;

    MCNAPI ::dcsctp::DcSctpSocketCallbacks& $callbacks() const;

    MCNAPI void $ObserveRTT(::webrtc::TimeDelta rtt);

    MCNAPI ::webrtc::TimeDelta $current_rto() const;

    MCNAPI bool $IncrementTxErrorCounter(::std::string_view reason);

    MCNAPI void $ClearTxErrorCounter();

    MCNAPI ::dcsctp::SctpPacket::Builder $PacketBuilder() const;

    MCNAPI bool $HasTooManyTxErrors() const;

    MCNAPI void $Send(::dcsctp::SctpPacket::Builder& builder);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace dcsctp
