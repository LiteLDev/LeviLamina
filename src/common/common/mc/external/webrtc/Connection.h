#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/CandidatePairInterface.h"
#if defined(LL_PLAT_A)
#include "mc/external/webrtc/IceCandidatePairConfigType.h"
#include "mc/external/webrtc/IceCandidatePairEventType.h"
#endif
#include "mc/external/webrtc/IceCandidatePairState.h"
#include "mc/external/webrtc/StunRequest.h"

// auto generated forward declare list
// clang-format off
namespace absl { template <typename T0> class AnyInvocable; }
namespace webrtc { class Candidate; }
namespace webrtc { class Environment; }
namespace webrtc { class IceCandidatePairDescription; }
namespace webrtc { class IceEventLog; }
namespace webrtc { class IceMessage; }
namespace webrtc { class Network; }
namespace webrtc { class PortInterface; }
namespace webrtc { class ReceivedIpPacket; }
namespace webrtc { class StunByteStringAttribute; }
namespace webrtc { class StunMessage; }
namespace webrtc { class StunRequestManager; }
namespace webrtc { class TaskQueueBase; }
namespace webrtc { class TimeDelta; }
namespace webrtc { class Timestamp; }
namespace webrtc { struct AsyncSocketPacketOptions; }
namespace webrtc { struct ConnectionInfo; }
namespace webrtc { struct IceFieldTrials; }
namespace webrtc { struct IceParameters; }
namespace webrtc { template <typename T0> class WeakPtr; }
// clang-format on

namespace webrtc {

class Connection : public ::webrtc::CandidatePairInterface {
public:
    // Connection inner types declare
    // clang-format off
    class ConnectionRequest;
    struct SentPing;
    // clang-format on

    // Connection inner types define
    enum class WriteState : LL_PLATVAL_CA(int, uint){
        STATE_WRITABLE         = 0,
        STATE_WRITE_UNRELIABLE = 1,
        STATE_WRITE_INIT       = 2,
        STATE_WRITE_TIMEOUT    = 3,
    };

    class ConnectionRequest : public ::webrtc::StunRequest {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8> mUnk4997f4;
        // NOLINTEND

    public:
        // virtual functions
        // NOLINTBEGIN
        virtual void OnResponse(::webrtc::StunMessage* response) /*override*/;

        virtual void OnErrorResponse(::webrtc::StunMessage* response) /*override*/;

        virtual void OnTimeout() /*override*/;

        virtual void OnSent() /*override*/;

        virtual int resend_delay() /*override*/;

        virtual ~ConnectionRequest() /*override*/ = default;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI ConnectionRequest(
            ::webrtc::Environment const&            env,
            ::webrtc::StunRequestManager&           manager,
            ::webrtc::Connection*                   connection,
            ::std::unique_ptr<::webrtc::IceMessage> message
        );
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        ConnectionRequest(
            ::webrtc::Environment const&            env,
            ::webrtc::StunRequestManager&           manager,
            ::webrtc::Connection*                   connection,
            ::std::unique_ptr<::webrtc::IceMessage> message
        );
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        ConnectionRequest& operator=(ConnectionRequest const&);
        ConnectionRequest();
        ConnectionRequest(ConnectionRequest const&);
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void* $constructor(
            ::webrtc::Environment const&            env,
            ::webrtc::StunRequestManager&           manager,
            ::webrtc::Connection*                   connection,
            ::std::unique_ptr<::webrtc::IceMessage> message
        );
#endif
        // NOLINTEND

    public:
        // virtual function thunks
        // NOLINTBEGIN
        MCNAPI void $OnResponse(::webrtc::StunMessage* response);

        MCNAPI void $OnErrorResponse(::webrtc::StunMessage* response);

        MCNAPI void $OnTimeout();

        MCNAPI void $OnSent();

        MCNAPI int $resend_delay();
        // NOLINTEND

    public:
        // vftables
        // NOLINTBEGIN
        MCNAPI static void** $vftable();
        // NOLINTEND
    };

    struct SentPing {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk87e9e1;
        ::ll::UntypedStorage<8, 8>                     mUnk5c5fcd;
        ::ll::UntypedStorage<4, 4>                     mUnke7565c;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI ~SentPing();
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        SentPing(::std::string_view, ::webrtc::Timestamp, uint);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        SentPing& operator=(SentPing const&);
        SentPing();
        SentPing(SentPing const&);
#endif

#if defined(LL_PLAT_A)
        SentPing& operator=(SentPing const&);
        SentPing();
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(48, 56)>                    mUnk22b3cc;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(48, 56)>                    mUnk2b93b1;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(48, 56)>                    mUnk1c6427;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(48, 56)>                    mUnkdcd6d5;
    ::ll::UntypedStorage<8, 40>                                       mUnk18efd6;
    ::ll::UntypedStorage<8, 8>                                        mUnkf60b21;
    ::ll::UntypedStorage<4, 4>                                        mUnk3f2ad0;
    ::ll::UntypedStorage<8, 16>                                       mUnk8f5559;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(528, 432)>                  mUnk79c9aa;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(528, 432)>                  mUnkf81a25;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(1264, 1072)>                mUnkf2cebe;
    ::ll::UntypedStorage<8, 64>                                       mUnk3aed9a;
    ::ll::UntypedStorage<8, 64>                                       mUnk590a56;
    ::ll::UntypedStorage<8, 8>                                        mUnkc18527;
    ::ll::UntypedStorage<4, 4>                                        mUnk5d6850;
    ::ll::UntypedStorage<1, 1>                                        mUnk1bfb02;
    ::ll::UntypedStorage<1, 1>                                        mUnk803ec6;
    ::ll::UntypedStorage<1, 1>                                        mUnk84c8ac;
    ::ll::UntypedStorage<1, 1>                                        mUnk23f606;
    ::ll::UntypedStorage<1, 1>                                        mUnkeb5de9;
    ::ll::UntypedStorage<4, 4>                                        mUnk2ffb40;
    ::ll::UntypedStorage<4, 4>                                        mUnke162a3;
    ::ll::UntypedStorage<4, 4>                                        mUnkb67d22;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(88, 80)> mUnk274d11;
    ::ll::UntypedStorage<8, 8>                                        mUnk38cbdf;
    ::ll::UntypedStorage<4, 4>                                        mUnkc19899;
    ::ll::UntypedStorage<8, 8>                                        mUnk1edadb;
    ::ll::UntypedStorage<8, 8>                                        mUnka6a22f;
    ::ll::UntypedStorage<8, 16>                                       mUnk787dd7;
    ::ll::UntypedStorage<8, 8>                                        mUnk417558;
    ::ll::UntypedStorage<8, 8>                                        mUnka320b4;
    ::ll::UntypedStorage<8, 8>                                        mUnka0af6a;
    ::ll::UntypedStorage<8, 8>                                        mUnk54c9e3;
    ::ll::UntypedStorage<8, 8>                                        mUnka13c88;
    ::ll::UntypedStorage<8, 24>                                       mUnkbfbe5c;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)>                    mUnk6d32ed;
    ::ll::UntypedStorage<8, 16>                                       mUnkaff674;
    ::ll::UntypedStorage<4, 8>                                        mUnkc7d119;
    ::ll::UntypedStorage<8, 16>                                       mUnk12cd4d;
    ::ll::UntypedStorage<4, 4>                                        mUnk245568;
    ::ll::UntypedStorage<8, 16>                                       mUnk945b2d;
    ::ll::UntypedStorage<8, 8>                                        mUnk5e27d7;
    ::ll::UntypedStorage<8, 8>                                        mUnkcdb8f9;
    ::ll::UntypedStorage<4, 4>                                        mUnk4f029f;
    ::ll::UntypedStorage<4, 32>                                       mUnkc8243f;
    ::ll::UntypedStorage<8, 8>                                        mUnk83aa48;
    ::ll::UntypedStorage<1, 2>                                        mUnka68a50;
    ::ll::UntypedStorage<8, 8>                                        mUnk24121b;
    ::ll::UntypedStorage<8, 8>                                        mUnke07da5;
    ::ll::UntypedStorage<8, 48>                                       mUnk6be960;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(72, 64)> mUnk1db32b;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(72, 64)> mUnk99e1ea;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 32>                    mUnk51aab5;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 64>                    mUnkcc67f9;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Connection() /*override*/;

    virtual ::webrtc::Candidate const& local_candidate() const /*override*/;

    virtual ::webrtc::Candidate const& remote_candidate() const /*override*/;

    virtual ::webrtc::Network const* network() const;

    virtual int generation() const;

    virtual uint64 priority() const;

    virtual int Send(void const* data, uint64 size, ::webrtc::AsyncSocketPacketOptions const& options) = 0;

    virtual int GetError() = 0;

    virtual void OnConnectionRequestResponse(::webrtc::StunRequest* request, ::webrtc::StunMessage* response);
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI Connection(
        ::webrtc::Environment const&               env,
        ::webrtc::WeakPtr<::webrtc::PortInterface> port,
        uint64                                     index,
        ::webrtc::Candidate const&                 remote_candidate
    );

    MCNAPI ::std::unique_ptr<::webrtc::IceMessage>
    BuildPingRequest(::std::unique_ptr<::webrtc::StunByteStringAttribute> delta);

    MCNAPI uint ComputeNetworkCost() const;

#if !defined(LL_PLAT_A)
    MCNAPI void DeregisterDtlsPiggyback();
#endif

    MCNAPI void DeregisterReceivedPacketCallback();

    MCNAPI void Destroy();

    MCNAPI void FailAndPrune();

    MCNAPI void ForgetLearnedState();

    MCNAPI void HandlePiggybackCheckAcknowledgementIfAny(::webrtc::StunMessage* msg);

    MCNAPI void HandleStunBindingOrGoogPingRequest(::webrtc::IceMessage* msg);

#if defined(LL_PLAT_A)
    MCNAPI ::webrtc::TimeDelta InactiveTimeout() const;
#endif

    MCNAPI ::webrtc::Timestamp LastDataReceived() const;

    MCNAPI ::webrtc::Timestamp LastPingReceived() const;

    MCNAPI ::webrtc::Timestamp LastPingResponseReceived() const;

    MCNAPI ::webrtc::Timestamp LastPingSent() const;

    MCNAPI ::webrtc::Timestamp LastReceived() const;

#if defined(LL_PLAT_A)
    MCNAPI ::webrtc::Timestamp LastSendData() const;

    MCNAPI void LogCandidatePairConfig(::webrtc::IceCandidatePairConfigType type);

    MCNAPI void LogCandidatePairEvent(::webrtc::IceCandidatePairEventType type, uint transaction_id);
#endif

    MCNAPI void MaybeAddDtlsPiggybackingAttributes(::webrtc::StunMessage* msg);

    MCNAPI void MaybeHandleDtlsPiggybackingAttributes(
        ::webrtc::StunMessage const* msg,
        ::webrtc::StunRequest const* original_request
    );

    MCNAPI void MaybeSetRemoteIceParametersAndGeneration(::webrtc::IceParameters const& ice_params, int generation);

    MCNAPI void MaybeUpdateLocalCandidate(::webrtc::StunRequest* request, ::webrtc::StunMessage* response);

    MCNAPI void MaybeUpdatePeerReflexiveCandidate(::webrtc::Candidate const& new_candidate);

    MCNAPI void
    OnConnectionRequestErrorResponse(::webrtc::Connection::ConnectionRequest* request, ::webrtc::StunMessage* response);

    MCNAPI void OnConnectionRequestSent(::webrtc::Connection::ConnectionRequest* request);

    MCNAPI void OnConnectionRequestTimeout(::webrtc::Connection::ConnectionRequest* request);

#if defined(LL_PLAT_A)
    MCNAPI void OnReadPacket(char const* data, uint64 size, int64 packet_time_us);
#endif

    MCNAPI void OnReadPacket(::webrtc::ReceivedIpPacket const& packet);

    MCNAPI void OnReadyToSend();

    MCNAPI void OnSendStunPacket(void const* data, uint64 size, ::webrtc::StunRequest* req);

#if defined(LL_PLAT_A)
    MCNAPI void Ping();
#endif

    MCNAPI void Ping(::webrtc::Timestamp now, ::std::unique_ptr<::webrtc::StunByteStringAttribute> delta);

    MCNAPI void PrintPingsSinceLastResponse(::std::string* s, uint64 max);

    MCNAPI void Prune();

    MCNAPI void ReceivedPing(::std::optional<::std::string> const& request_id);

    MCNAPI void
    ReceivedPingResponse(::webrtc::TimeDelta rtt, ::std::string_view, ::std::optional<uint> const& nomination);

#if defined(LL_PLAT_A)
    MCNAPI ::webrtc::TimeDelta ReceivingTimeout() const;
#endif

    MCNAPI ::webrtc::Timestamp ReceivingUnchangedSince() const;

    MCNAPI void RegisterReceivedPacketCallback(
        ::absl::AnyInvocable<void(::webrtc::Connection*, ::webrtc::ReceivedIpPacket const&)> received_packet_callback
    );

    MCNAPI ::webrtc::TimeDelta Rtt() const;

#if defined(LL_PLAT_A)
    MCNAPI void SendGoogPingResponse(::webrtc::StunMessage const* message);
#endif

    MCNAPI void SendResponseMessage(::webrtc::StunMessage const& response);

    MCNAPI void SendStunBindingResponse(::webrtc::StunMessage const* message);

    MCNAPI void SetIceFieldTrials(::webrtc::IceFieldTrials const* field_trials);

    MCNAPI void SetInactiveTimeout(::std::optional<::webrtc::TimeDelta> value);

    MCNAPI void SetLocalCandidateNetworkCost(ushort cost);

    MCNAPI void SetReceivingTimeout(::std::optional<::webrtc::TimeDelta> receiving_timeout);

    MCNAPI void SetUnwritableTimeout(::std::optional<::webrtc::TimeDelta> value);

#if defined(LL_PLAT_A)
    MCNAPI bool ShouldSendGoogPing(::webrtc::StunMessage const* message);
#endif

    MCNAPI bool Shutdown();

#if defined(LL_PLAT_A)
    MCNAPI ::std::string ToDebugId() const;
#endif

    MCNAPI ::webrtc::IceCandidatePairDescription const& ToLogDescription();

#if defined(LL_PLAT_A)
    MCNAPI ::std::string ToSensitiveString() const;
#endif

    MCNAPI ::std::string ToString() const;

    MCNAPI bool TooManyOutstandingPings(::std::optional<int> const& max_outstanding_pings) const;

#if defined(LL_PLAT_A)
    MCNAPI ::webrtc::TimeDelta UnwritableTimeout() const;
#endif

    MCNAPI void
    UpdateLocalIceParameters(int component, ::std::string_view username_fragment, ::std::string_view password);

    MCNAPI void UpdateReceiving(::webrtc::Timestamp now);

    MCNAPI void UpdateState(::webrtc::Timestamp now);

#if defined(LL_PLAT_A)
    MCNAPI uint acked_nomination() const;
#endif

    MCNAPI bool active() const;

    MCNAPI bool connected() const;

    MCNAPI bool dead(::webrtc::Timestamp now) const;

#if !defined(LL_PLAT_A)
    MCNAPI int64 last_data_received() const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::std::optional<::std::string> const& last_ping_id_received() const;
#endif

#if !defined(LL_PLAT_A)
    MCNAPI int64 last_ping_received() const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI int64 last_ping_response_received() const;
#endif

#if !defined(LL_PLAT_A)
    MCNAPI int64 last_ping_sent() const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool missing_responses(::webrtc::Timestamp now) const;
#endif

    MCNAPI ::webrtc::TaskQueueBase* network_thread() const;

    MCNAPI bool nominated() const;

    MCNAPI int num_pings_sent() const;

#if !defined(LL_PLAT_A)
    MCNAPI ::webrtc::PortInterface* port();
#endif

#if defined(LL_PLAT_A)
    MCNAPI uint prflx_priority() const;

    MCNAPI bool pruned() const;
#endif

    MCNAPI bool receiving() const;

    MCNAPI int64 receiving_unchanged_since() const;

    MCNAPI uint remote_nomination() const;

#if !defined(LL_PLAT_A)
    MCNAPI int rtt() const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool rtt_converged() const;
#endif

    MCNAPI int rtt_samples() const;

#if defined(LL_PLAT_A)
    MCNAPI bool selected() const;
#endif

    MCNAPI void set_connected(bool value);

    MCNAPI void set_ice_event_log(::webrtc::IceEventLog* ice_event_log);

    MCNAPI void set_nomination(uint value);

#if defined(LL_PLAT_A)
    MCNAPI void set_remote_nomination(uint remote_nomination);
#endif

    MCNAPI void set_selected(bool selected);

    MCNAPI void set_state(::webrtc::IceCandidatePairState state);

    MCNAPI void set_unwritable_min_checks(::std::optional<int> const& value);

    MCNAPI void set_use_candidate_attr(bool enable);

    MCNAPI void set_write_state(::webrtc::Connection::WriteState value);

    MCNAPI bool stable(::webrtc::Timestamp now) const;

    MCNAPI ::webrtc::IceCandidatePairState state() const;

    MCNAPI ::webrtc::ConnectionInfo stats();

#if defined(LL_PLAT_A)
    MCNAPI int unwritable_min_checks() const;

    MCNAPI bool use_candidate_attr() const;
#endif

    MCNAPI bool weak() const;

    MCNAPI bool writable() const;

    MCNAPI ::webrtc::Connection::WriteState write_state() const;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Connection& operator=(Connection const&);
    Connection();
    Connection(Connection const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::webrtc::Environment const&               env,
        ::webrtc::WeakPtr<::webrtc::PortInterface> port,
        uint64                                     index,
        ::webrtc::Candidate const&                 remote_candidate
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
    MCNAPI ::webrtc::Candidate const& $local_candidate() const;

    MCNAPI ::webrtc::Candidate const& $remote_candidate() const;

    MCNAPI ::webrtc::Network const* $network() const;

    MCNAPI int $generation() const;

    MCNAPI uint64 $priority() const;

    MCNAPI void $OnConnectionRequestResponse(::webrtc::StunRequest* request, ::webrtc::StunMessage* response);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace webrtc
