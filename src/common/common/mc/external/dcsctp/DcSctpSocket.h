#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/dcsctp/DcSctpSocketInterface.h"
#if defined(LL_PLAT_A)
#include "mc/external/dcsctp/ErrorKind.h"
#endif
#include "mc/external/dcsctp/ResetStreamsStatus.h"
#include "mc/external/dcsctp/SctpImplementation.h"
#include "mc/external/dcsctp/SctpPacket.h"
#include "mc/external/dcsctp/SendPacketStatus.h"
#include "mc/external/dcsctp/SendStatus.h"
#include "mc/external/dcsctp/SocketState.h"

// auto generated forward declare list
// clang-format off
namespace dcsctp { class AnyDataChunk; }
namespace dcsctp { class AnyForwardTsnChunk; }
namespace dcsctp { class DcSctpMessage; }
namespace dcsctp { class DcSctpSocketCallbacks; }
namespace dcsctp { class HandoverReadinessStatus; }
namespace dcsctp { class PacketObserver; }
namespace dcsctp { class StateCookie; }
namespace dcsctp { class StreamIDTag; }
namespace dcsctp { class StreamPriorityTag; }
namespace dcsctp { class TSNTag; }
namespace dcsctp { class TieTagTag; }
namespace dcsctp { class TimeoutTag; }
namespace dcsctp { class VerificationTagTag; }
namespace dcsctp { struct Capabilities; }
namespace dcsctp { struct CommonHeader; }
namespace dcsctp { struct DcSctpOptions; }
namespace dcsctp { struct DcSctpSocketHandoverState; }
namespace dcsctp { struct Metrics; }
namespace dcsctp { struct SendOptions; }
namespace webrtc { class TimeDelta; }
namespace webrtc { template <typename T0, ::std::ptrdiff_t T1> class ArrayView; }
namespace webrtc { template <typename T0, typename T1> class StrongAlias; }
// clang-format on

namespace dcsctp {

class DcSctpSocket : public ::dcsctp::DcSctpSocketInterface {
public:
    // DcSctpSocket inner types declare
    // clang-format off
    struct ConnectParameters;
    // clang-format on

    // DcSctpSocket inner types define
    enum class State : int {
        KClosed           = 0,
        KCookieWait       = 1,
        KCookieEchoed     = 2,
        KEstablished      = 3,
        KShutdownPending  = 4,
        KShutdownSent     = 5,
        KShutdownReceived = 6,
        KShutdownAckSent  = 7,
    };

    struct ConnectParameters {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 4> mUnk1b5f7b;
        ::ll::UntypedStorage<4, 4> mUnk6a1aff;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>                      mUnk457bbb;
    ::ll::UntypedStorage<8, 8>                                          mUnk9e047e;
    ::ll::UntypedStorage<8, 88>                                         mUnk64b8ea;
    ::ll::UntypedStorage<8, 192>                                        mUnk206557;
    ::ll::UntypedStorage<8, 48>                                         mUnk2cf338;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(88, 80)>   mUnkb36d09;
    ::ll::UntypedStorage<8, 8>                                          mUnk52104e;
    ::ll::UntypedStorage<8, 8>                                          mUnka78979;
    ::ll::UntypedStorage<8, 8>                                          mUnk5e2228;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(72, 64)>   mUnk205956;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(216, 208)> mUnkda2f44;
    ::ll::UntypedStorage<4, 8>                                          mUnk3186d2;
    ::ll::UntypedStorage<4, 4>                                          mUnke7714b;
    ::ll::UntypedStorage<8, 8>                                          mUnke5d703;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void ReceivePacket(::webrtc::ArrayView<uchar const> data) /*override*/;

    virtual uint64 MessagesReady() const /*override*/;

    virtual ::std::optional<::dcsctp::DcSctpMessage> GetNextMessage() /*override*/;

    virtual void HandleTimeout(::webrtc::StrongAlias<::dcsctp::TimeoutTag, uint64> timeout_id) /*override*/;

    virtual void Connect() /*override*/;

    virtual void RestoreFromState(::dcsctp::DcSctpSocketHandoverState const& state) /*override*/;

    virtual void Shutdown() /*override*/;

    virtual void Close() /*override*/;

    virtual ::dcsctp::SendStatus
    Send(::dcsctp::DcSctpMessage message, ::dcsctp::SendOptions const& send_options) /*override*/;

    virtual ::std::vector<::dcsctp::SendStatus> SendMany(
        ::webrtc::ArrayView<::dcsctp::DcSctpMessage> messages,
        ::dcsctp::SendOptions const&                 send_options
    ) /*override*/;

    virtual ::dcsctp::ResetStreamsStatus ResetStreams(
        ::webrtc::ArrayView<::webrtc::StrongAlias<::dcsctp::StreamIDTag, ushort> const> outgoing_streams
    ) /*override*/;

    virtual ::dcsctp::SocketState state() const /*override*/;

    virtual ::dcsctp::DcSctpOptions const& options() const /*override*/;

    virtual void SetMaxMessageSize(uint64 max_message_size) /*override*/;

    virtual void SetStreamPriority(
        ::webrtc::StrongAlias<::dcsctp::StreamIDTag, ushort>       stream_id,
        ::webrtc::StrongAlias<::dcsctp::StreamPriorityTag, ushort> priority
    ) /*override*/;

    virtual ::webrtc::StrongAlias<::dcsctp::StreamPriorityTag, ushort>
    GetStreamPriority(::webrtc::StrongAlias<::dcsctp::StreamIDTag, ushort> stream_id) const /*override*/;

    virtual uint64 buffered_amount(::webrtc::StrongAlias<::dcsctp::StreamIDTag, ushort> stream_id) const /*override*/;

    virtual uint64 buffered_amount_low_threshold(::webrtc::StrongAlias<::dcsctp::StreamIDTag, ushort> stream_id) const
        /*override*/;

    virtual void SetBufferedAmountLowThreshold(
        ::webrtc::StrongAlias<::dcsctp::StreamIDTag, ushort> stream_id,
        uint64                                               bytes
    ) /*override*/;

    virtual ::std::optional<::dcsctp::Metrics> GetMetrics() const /*override*/;

    virtual ::dcsctp::HandoverReadinessStatus GetHandoverReadiness() const /*override*/;

    virtual ::std::optional<::dcsctp::DcSctpSocketHandoverState> GetHandoverStateAndClose() /*override*/;

    virtual ::dcsctp::SctpImplementation peer_implementation() const /*override*/;

    virtual ~DcSctpSocket() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI DcSctpSocket(
        ::std::string_view                          log_prefix,
        ::dcsctp::DcSctpSocketCallbacks&            callbacks,
        ::std::unique_ptr<::dcsctp::PacketObserver> packet_observer,
        ::dcsctp::DcSctpOptions const&              options
    );

    MCNAPI void CloseConnectionBecauseOfTooManyTransmissionErrors();

    MCNAPI void CreateTransmissionControlBlock(
        ::dcsctp::Capabilities const&                             capabilities,
        ::webrtc::StrongAlias<::dcsctp::VerificationTagTag, uint> my_verification_tag,
        ::webrtc::StrongAlias<::dcsctp::TSNTag, uint>             my_initial_tsn,
        ::webrtc::StrongAlias<::dcsctp::VerificationTagTag, uint> peer_verification_tag,
        ::webrtc::StrongAlias<::dcsctp::TSNTag, uint>             peer_initial_tsn,
        uint64                                                    a_rwnd,
        ::webrtc::StrongAlias<::dcsctp::TieTagTag, uint64>        tie_tag
    );

#if defined(LL_PLAT_A)
    MCNAPI void DebugPrintOutgoing(::webrtc::ArrayView<uchar const> payload);
#endif

    MCNAPI bool Dispatch(::dcsctp::CommonHeader const& header, ::dcsctp::SctpPacket::ChunkDescriptor const& descriptor);

    MCNAPI void HandleAbort(::dcsctp::CommonHeader const&, ::dcsctp::SctpPacket::ChunkDescriptor const& descriptor);

#if defined(LL_PLAT_A)
    MCNAPI void HandleCookieAck(::dcsctp::CommonHeader const&, ::dcsctp::SctpPacket::ChunkDescriptor const& descriptor);
#endif

    MCNAPI void
    HandleCookieEcho(::dcsctp::CommonHeader const& header, ::dcsctp::SctpPacket::ChunkDescriptor const& descriptor);

    MCNAPI bool HandleCookieEchoWithTCB(::dcsctp::CommonHeader const& header, ::dcsctp::StateCookie const& cookie);

#if defined(LL_PLAT_A)
    MCNAPI void HandleData(::dcsctp::CommonHeader const&, ::dcsctp::SctpPacket::ChunkDescriptor const& descriptor);
#endif

    MCNAPI void HandleDataCommon(::dcsctp::AnyDataChunk& chunk);

    MCNAPI void HandleError(::dcsctp::CommonHeader const&, ::dcsctp::SctpPacket::ChunkDescriptor const& descriptor);

#if defined(LL_PLAT_A)
    MCNAPI void
    HandleForwardTsn(::dcsctp::CommonHeader const& header, ::dcsctp::SctpPacket::ChunkDescriptor const& descriptor);
#endif

    MCNAPI void HandleForwardTsnCommon(::dcsctp::AnyForwardTsnChunk const& chunk);

#if defined(LL_PLAT_A)
    MCNAPI void
    HandleHeartbeatAck(::dcsctp::CommonHeader const&, ::dcsctp::SctpPacket::ChunkDescriptor const& descriptor);

    MCNAPI void
    HandleHeartbeatRequest(::dcsctp::CommonHeader const&, ::dcsctp::SctpPacket::ChunkDescriptor const& descriptor);

    MCNAPI void HandleIData(::dcsctp::CommonHeader const&, ::dcsctp::SctpPacket::ChunkDescriptor const& descriptor);

    MCNAPI void
    HandleIForwardTsn(::dcsctp::CommonHeader const& header, ::dcsctp::SctpPacket::ChunkDescriptor const& descriptor);
#endif

    MCNAPI void HandleInit(::dcsctp::CommonHeader const&, ::dcsctp::SctpPacket::ChunkDescriptor const& descriptor);

    MCNAPI void HandleInitAck(::dcsctp::CommonHeader const&, ::dcsctp::SctpPacket::ChunkDescriptor const& descriptor);

#if defined(LL_PLAT_A)
    MCNAPI void HandleReconfig(::dcsctp::CommonHeader const&, ::dcsctp::SctpPacket::ChunkDescriptor const& descriptor);

    MCNAPI void HandleSack(::dcsctp::CommonHeader const&, ::dcsctp::SctpPacket::ChunkDescriptor const& descriptor);

    MCNAPI void
    HandleShutdown(::dcsctp::CommonHeader const& header, ::dcsctp::SctpPacket::ChunkDescriptor const& descriptor);
#endif

    MCNAPI void
    HandleShutdownAck(::dcsctp::CommonHeader const& header, ::dcsctp::SctpPacket::ChunkDescriptor const& descriptor);

#if defined(LL_PLAT_A)
    MCNAPI void HandleShutdownComplete(
        ::dcsctp::CommonHeader const&                header,
        ::dcsctp::SctpPacket::ChunkDescriptor const& descriptor
    );
#endif

    MCNAPI bool HandleUnrecognizedChunk(::dcsctp::SctpPacket::ChunkDescriptor const& descriptor);

#if defined(LL_PLAT_A)
    MCNAPI void InternalClose(::dcsctp::ErrorKind error, ::std::string_view message);
#endif

    MCNAPI ::dcsctp::SendStatus
    InternalSend(::dcsctp::DcSctpMessage const& message, ::dcsctp::SendOptions const& send_options);

#if defined(LL_PLAT_A)
    MCNAPI bool IsConsistent() const;
#endif

    MCNAPI void MaybeDeliverMessages();

    MCNAPI void MaybeSendResetStreamsRequest();

#if defined(LL_PLAT_A)
    MCNAPI void MaybeSendShutdownOnPacketReceived(::dcsctp::SctpPacket const& packet);
#endif

    MCNAPI void MaybeSendShutdownOrAck();

    MCNAPI ::webrtc::TimeDelta OnCookieTimerExpiry();

    MCNAPI ::webrtc::TimeDelta OnInitTimerExpiry();

    MCNAPI void OnSentPacket(::webrtc::ArrayView<uchar const> packet, ::dcsctp::SendPacketStatus status);

    MCNAPI ::webrtc::TimeDelta OnShutdownTimerExpiry();

    MCNAPI void ReportFailedToParseChunk(int chunk_type);

    MCNAPI void SendInit();

    MCNAPI void SendShutdown();

    MCNAPI void SendShutdownAck();

#if defined(LL_PLAT_A)
    MCNAPI void SetState(::dcsctp::DcSctpSocket::State state, ::std::string_view reason);

    MCNAPI bool ValidateHasTCB();
#endif

    MCNAPI bool ValidatePacket(::dcsctp::SctpPacket const& packet);

#if defined(LL_PLAT_A)
    MCNAPI ::std::string log_prefix() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    DcSctpSocket(::dcsctp::DcSctpSocket const&) = default;

    ::dcsctp::DcSctpSocket& operator=(::dcsctp::DcSctpSocket const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DcSctpSocket();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::string_view                          log_prefix,
        ::dcsctp::DcSctpSocketCallbacks&            callbacks,
        ::std::unique_ptr<::dcsctp::PacketObserver> packet_observer,
        ::dcsctp::DcSctpOptions const&              options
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
    MCNAPI void $ReceivePacket(::webrtc::ArrayView<uchar const> data);

    MCNAPI uint64 $MessagesReady() const;

    MCNAPI ::std::optional<::dcsctp::DcSctpMessage> $GetNextMessage();

    MCNAPI void $HandleTimeout(::webrtc::StrongAlias<::dcsctp::TimeoutTag, uint64> timeout_id);

    MCNAPI void $Connect();

    MCNAPI void $RestoreFromState(::dcsctp::DcSctpSocketHandoverState const& state);

    MCNAPI void $Shutdown();

    MCNAPI void $Close();

    MCNAPI ::dcsctp::SendStatus $Send(::dcsctp::DcSctpMessage message, ::dcsctp::SendOptions const& send_options);

    MCNAPI ::std::vector<::dcsctp::SendStatus>
    $SendMany(::webrtc::ArrayView<::dcsctp::DcSctpMessage> messages, ::dcsctp::SendOptions const& send_options);

    MCNAPI ::dcsctp::ResetStreamsStatus
    $ResetStreams(::webrtc::ArrayView<::webrtc::StrongAlias<::dcsctp::StreamIDTag, ushort> const> outgoing_streams);

    MCNAPI ::dcsctp::SocketState $state() const;

    MCNAPI ::dcsctp::DcSctpOptions const& $options() const;

    MCNAPI void $SetMaxMessageSize(uint64 max_message_size);

    MCNAPI void $SetStreamPriority(
        ::webrtc::StrongAlias<::dcsctp::StreamIDTag, ushort>       stream_id,
        ::webrtc::StrongAlias<::dcsctp::StreamPriorityTag, ushort> priority
    );

    MCNAPI ::webrtc::StrongAlias<::dcsctp::StreamPriorityTag, ushort>
    $GetStreamPriority(::webrtc::StrongAlias<::dcsctp::StreamIDTag, ushort> stream_id) const;

    MCNAPI uint64 $buffered_amount(::webrtc::StrongAlias<::dcsctp::StreamIDTag, ushort> stream_id) const;

    MCNAPI uint64 $buffered_amount_low_threshold(::webrtc::StrongAlias<::dcsctp::StreamIDTag, ushort> stream_id) const;

    MCNAPI void
    $SetBufferedAmountLowThreshold(::webrtc::StrongAlias<::dcsctp::StreamIDTag, ushort> stream_id, uint64 bytes);

    MCNAPI ::std::optional<::dcsctp::Metrics> $GetMetrics() const;

    MCNAPI ::dcsctp::HandoverReadinessStatus $GetHandoverReadiness() const;

    MCNAPI ::std::optional<::dcsctp::DcSctpSocketHandoverState> $GetHandoverStateAndClose();

    MCNAPI ::dcsctp::SctpImplementation $peer_implementation() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace dcsctp
