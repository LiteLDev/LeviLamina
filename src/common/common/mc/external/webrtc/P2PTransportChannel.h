#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/external/webrtc/DiffServCodePoint.h"
#endif
#include "mc/external/webrtc/IceAgentInterface.h"
#if defined(LL_PLAT_A)
#include "mc/external/webrtc/IceCandidatePairConfigType.h"
#endif
#include "mc/external/webrtc/IceGatheringState.h"
#include "mc/external/webrtc/IceMode.h"
#include "mc/external/webrtc/IceRole.h"
#include "mc/external/webrtc/IceSwitchReason.h"
#include "mc/external/webrtc/IceTransportInternal.h"
#include "mc/external/webrtc/IceTransportState.h"
#include "mc/external/webrtc/IceTransportStateInternal.h"
#include "mc/external/webrtc/LocalNetworkAccessPermissionStatus.h"
#include "mc/external/webrtc/ProtocolType.h"
#include "mc/external/webrtc/Socket.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class ActiveIceControllerFactoryInterface; }
namespace webrtc { class AsyncDnsResolverFactoryInterface; }
namespace webrtc { class AsyncDnsResolverInterface; }
namespace webrtc { class AsyncDnsResolverResult; }
namespace webrtc { class Candidate; }
namespace webrtc { class Connection; }
namespace webrtc { class DtlsStunPiggybackCallbacks; }
namespace webrtc { class Environment; }
namespace webrtc { class FieldTrialsView; }
namespace webrtc { class IceControllerFactoryInterface; }
namespace webrtc { class IceMessage; }
namespace webrtc { class IceTransportInit; }
namespace webrtc { class LocalNetworkAccessPermissionFactoryInterface; }
namespace webrtc { class LocalNetworkAccessPermissionInterface; }
namespace webrtc { class PortAllocator; }
namespace webrtc { class PortAllocatorSession; }
namespace webrtc { class PortInterface; }
#if defined(LL_PLAT_A)
namespace webrtc { class ReceivedIpPacket; }
#endif
namespace webrtc { class SocketAddress; }
#if defined(LL_PLAT_A)
namespace webrtc { class StunAttribute; }
namespace webrtc { class StunByteStringAttribute; }
#endif
namespace webrtc { class StunDictionaryWriter; }
#if defined(LL_PLAT_A)
namespace webrtc { class StunUInt64Attribute; }
namespace webrtc { class TimeDelta; }
#endif
namespace webrtc { struct AsyncSocketPacketOptions; }
namespace webrtc { struct CandidatePair; }
namespace webrtc { struct IceCandidateErrorEvent; }
namespace webrtc { struct IceConfig; }
namespace webrtc { struct IceParameters; }
namespace webrtc { struct IceTransportStats; }
namespace webrtc { struct NetworkRoute; }
namespace webrtc { struct SentPacketInfo; }
namespace webrtc { template <typename T0, ::std::ptrdiff_t T1> class ArrayView; }
#if defined(LL_PLAT_A)
namespace webrtc { template <typename T0> class RTCErrorOr; }
#endif
// clang-format on

namespace webrtc {

class P2PTransportChannel : public ::webrtc::IceTransportInternal, public ::webrtc::IceAgentInterface {
public:
    // P2PTransportChannel inner types declare
    // clang-format off
    struct CandidateAndPermission;
    struct CandidateAndResolver;
    // clang-format on

    // P2PTransportChannel inner types define
    using OptionMap = ::std::map<::webrtc::Socket::Option, int>;

    struct CandidateAndPermission {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(528, 432)> mUnk8cd4a0;
        ::ll::UntypedStorage<8, 8>                       mUnk115792;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        CandidateAndPermission& operator=(CandidateAndPermission const&);
        CandidateAndPermission();
#endif
        // NOLINTEND
    };

    struct CandidateAndResolver {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(528, 432)> mUnk6e7647;
        ::ll::UntypedStorage<8, 8>                       mUnk2492e6;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI CandidateAndResolver(
            ::webrtc::Candidate const&                               candidate,
            ::std::unique_ptr<::webrtc::AsyncDnsResolverInterface>&& resolver
        );

        MCNAPI ~CandidateAndResolver();
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        CandidateAndResolver(
            ::webrtc::Candidate const&                               candidate,
            ::std::unique_ptr<::webrtc::AsyncDnsResolverInterface>&& resolver
        );
#endif

        CandidateAndResolver(::webrtc::P2PTransportChannel::CandidateAndResolver&&) = default;

#if !defined(LL_PLAT_A)
        ~CandidateAndResolver() = default;
#endif

        ::webrtc::P2PTransportChannel::CandidateAndResolver&
        operator=(::webrtc::P2PTransportChannel::CandidateAndResolver&&) = default;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        CandidateAndResolver& operator=(CandidateAndResolver const&);
        CandidateAndResolver();
        CandidateAndResolver(CandidateAndResolver const&);
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void* $constructor(
            ::webrtc::Candidate const&                               candidate,
            ::std::unique_ptr<::webrtc::AsyncDnsResolverInterface>&& resolver
        );
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 40>                    mUnka54fa7;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkc6d5bd;
    ::ll::UntypedStorage<4, 4>                     mUnk578fd4;
    ::ll::UntypedStorage<8, 8>                     mUnkb172ea;
    ::ll::UntypedStorage<8, 8>                     mUnke649ce;
    ::ll::UntypedStorage<8, 8>                     mUnk984c1c;
    ::ll::UntypedStorage<8, 8>                     mUnk4031c9;
    ::ll::UntypedStorage<8, 8>                     mUnk64d8ee;
    ::ll::UntypedStorage<1, 1>                     mUnk395f7d;
    ::ll::UntypedStorage<4, 4>                     mUnk548035;
    ::ll::UntypedStorage<8, 24>                    mUnke03198;
    ::ll::UntypedStorage<8, 24>                    mUnk1f06d2;
    ::ll::UntypedStorage<8, 24>                    mUnkc8e6f6;
    ::ll::UntypedStorage<8, 8>                     mUnk96bfc1;
    ::ll::UntypedStorage<8, 24>                    mUnkf06469;
    ::ll::UntypedStorage<8, 24>                    mUnk361764;
    ::ll::UntypedStorage<1, 1>                     mUnk6dbc24;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)> mUnk6b3be0;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(72, 56)> mUnkfc3454;
    ::ll::UntypedStorage<8, 24>                    mUnkdc4a19;
    ::ll::UntypedStorage<4, 4>                     mUnk682cee;
    ::ll::UntypedStorage<4, 4>                     mUnk282446;
    ::ll::UntypedStorage<4, 4>                     mUnk2633be;
    ::ll::UntypedStorage<8, 8>                     mUnkcf3373;
    ::ll::UntypedStorage<8, 8>                     mUnkfc8352;
    ::ll::UntypedStorage<4, 4>                     mUnka99943;
    ::ll::UntypedStorage<4, 4>                     mUnkf38ffd;
    ::ll::UntypedStorage<4, 4>                     mUnkfad076;
    ::ll::UntypedStorage<4, 128>                   mUnk2630e3;
    ::ll::UntypedStorage<4, 4>                     mUnk9eed46;
    ::ll::UntypedStorage<4, 4>                     mUnk3bf22e;
    ::ll::UntypedStorage<1, 1>                     mUnk973d78;
    ::ll::UntypedStorage<1, 1>                     mUnkf9a9c2;
    ::ll::UntypedStorage<1, 1>                     mUnk35118b;
    ::ll::UntypedStorage<4, 40>                    mUnkc4b2ad;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(72, 48)> mUnk6b5647;
    ::ll::UntypedStorage<8, 8>                     mUnk587106;
    ::ll::UntypedStorage<8, 24>                    mUnk6bf183;
    ::ll::UntypedStorage<8, 24>                    mUnk7c67e0;
    ::ll::UntypedStorage<8, 8>                     mUnk3b742d;
    ::ll::UntypedStorage<8, 8>                     mUnk15e299;
    ::ll::UntypedStorage<8, 8>                     mUnk9f5816;
    ::ll::UntypedStorage<8, 8>                     mUnka600bf;
    ::ll::UntypedStorage<4, 4>                     mUnkb719fa;
    ::ll::UntypedStorage<8, 8>                     mUnk1ff998;
    ::ll::UntypedStorage<4, 60>                    mUnk397bde;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 72)> mUnk646405;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 56)> mUnk96cb7e;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 64> mUnka66162;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~P2PTransportChannel() /*override*/;

    virtual ::webrtc::IceTransportStateInternal GetState() const /*override*/;

    virtual ::webrtc::IceTransportState GetIceTransportState() const /*override*/;

    virtual ::std::string const& transport_name() const /*override*/;

    virtual int component() const /*override*/;

    virtual bool writable() const /*override*/;

    virtual bool receiving() const /*override*/;

    virtual void SetIceRole(::webrtc::IceRole ice_role) /*override*/;

    virtual ::webrtc::IceRole GetIceRole() const /*override*/;

    virtual void SetIceParameters(::webrtc::IceParameters const& ice_params) /*override*/;

    virtual void SetRemoteIceParameters(::webrtc::IceParameters const& ice_params) /*override*/;

    virtual void SetRemoteIceMode(::webrtc::IceMode mode) /*override*/;

    virtual void MaybeStartGathering() /*override*/;

    virtual ::webrtc::IceGatheringState gathering_state() const /*override*/;

    virtual void AddRemoteCandidate(::webrtc::Candidate const& candidate) /*override*/;

    virtual void RemoveRemoteCandidate(::webrtc::Candidate const& cand_to_remove) /*override*/;

    virtual void RemoveAllRemoteCandidates() /*override*/;

    virtual void SetIceConfig(::webrtc::IceConfig const& config) /*override*/;

    virtual ::webrtc::IceConfig const& config() const /*override*/;

    virtual int
    SendPacket(char const* data, uint64 len, ::webrtc::AsyncSocketPacketOptions const& options, int flags) /*override*/;

    virtual int SetOption(::webrtc::Socket::Option opt, int value) /*override*/;

    virtual bool GetOption(::webrtc::Socket::Option opt, int* value) /*override*/;

    virtual int GetError() /*override*/;

    virtual bool GetStats(::webrtc::IceTransportStats* ice_transport_stats) /*override*/;

    virtual ::std::optional<int> GetRttEstimate() /*override*/;

    virtual ::webrtc::Connection const* selected_connection() const /*override*/;

    virtual ::std::optional<::webrtc::CandidatePair const> GetSelectedCandidatePair() const /*override*/;

    virtual void OnStartedPinging() /*override*/;

    virtual int64 GetLastPingSentMs() const /*override*/;

    virtual void UpdateConnectionStates() /*override*/;

    virtual void UpdateState() /*override*/;

    virtual void SendPingRequest(::webrtc::Connection const* connection) /*override*/;

    virtual void
    SwitchSelectedConnection(::webrtc::Connection const* new_connection, ::webrtc::IceSwitchReason reason) /*override*/;

    virtual void
    ForgetLearnedStateForConnections(::webrtc::ArrayView<::webrtc::Connection const* const> connections) /*override*/;

    virtual bool PruneConnections(::webrtc::ArrayView<::webrtc::Connection const* const> connections) /*override*/;

    virtual ::std::optional<::webrtc::NetworkRoute> network_route() const /*override*/;

    virtual ::std::optional<::std::reference_wrapper<::webrtc::StunDictionaryWriter>>
    GetDictionaryWriter() /*override*/;

    virtual ::webrtc::FieldTrialsView const* field_trials() const /*override*/;

    virtual void ResetDtlsStunPiggybackCallbacks() /*override*/;

    virtual void SetDtlsStunPiggybackCallbacks(::webrtc::DtlsStunPiggybackCallbacks&& callbacks) /*override*/;

    virtual ::webrtc::IceParameters const* local_ice_parameters() const /*override*/;

    virtual ::webrtc::IceParameters const* remote_ice_parameters() const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI P2PTransportChannel(
        ::webrtc::Environment const& env,
        ::std::string_view           transport_name,
        int                          component,
        ::webrtc::PortAllocator*     allocator
    );
#endif

    MCNAPI P2PTransportChannel(
        ::webrtc::Environment const&                                  env,
        ::std::string_view                                            transport_name,
        int                                                           component,
        ::webrtc::PortAllocator*                                      allocator,
        ::webrtc::AsyncDnsResolverFactoryInterface*                   async_dns_resolver_factory,
        ::std::unique_ptr<::webrtc::AsyncDnsResolverFactoryInterface> owned_dns_resolver_factory,
        ::webrtc::LocalNetworkAccessPermissionFactoryInterface*       lna_permission_factory,
        ::webrtc::IceControllerFactoryInterface*                      ice_controller_factory,
        ::webrtc::ActiveIceControllerFactoryInterface*                active_ice_controller_factory
    );

    MCNAPI void AddAllocatorSession(::std::unique_ptr<::webrtc::PortAllocatorSession> session);

    MCNAPI void AddConnection(::webrtc::Connection* connection);

    MCNAPI void
    AddRemoteCandidateWithResult(::webrtc::Candidate candidate, ::webrtc::AsyncDnsResolverResult const& result);

#if defined(LL_PLAT_A)
    MCNAPI bool AllowedToPruneConnections() const;
#endif

    MCNAPI void CheckLocalNetworkAccessPermission(::webrtc::Candidate const& candidate);

#if defined(LL_PLAT_A)
    MCNAPI ::webrtc::TimeDelta ComputeEstimatedDisconnectedTime(::webrtc::Connection* old_connection);
#endif

    MCNAPI ::webrtc::IceTransportState ComputeIceTransportState() const;

    MCNAPI ::webrtc::IceTransportStateInternal ComputeState() const;

    MCNAPI ::webrtc::NetworkRoute ConfigureNetworkRoute(::webrtc::Connection const* conn);

    MCNAPI bool CreateConnection(
        ::webrtc::PortInterface*   port,
        ::webrtc::Candidate const& remote_candidate,
        ::webrtc::PortInterface*   origin_port
    );

#if defined(LL_PLAT_A)
    MCNAPI bool CreateConnections(::webrtc::Candidate const& remote_candidate, ::webrtc::PortInterface* origin_port);

    MCNAPI ::webrtc::DiffServCodePoint DefaultDscpValue() const;

    MCNAPI bool FindConnection(::webrtc::Connection const* connection) const;

    MCNAPI ::webrtc::Connection* FindNextPingableConnection();

    MCNAPI ::webrtc::IceParameters const* FindRemoteIceFromUfrag(::std::string_view ufrag, uint* generation) const;
#endif

    MCNAPI void FinishAddingRemoteCandidate(::webrtc::Candidate const& new_remote_candidate);

#if defined(LL_PLAT_A)
    MCNAPI uint GetNominationAttr(::webrtc::Connection* conn) const;

    MCNAPI uint GetRemoteCandidateGeneration(::webrtc::Candidate const& candidate);

    MCNAPI bool GetUseCandidateAttr(::webrtc::Connection* conn) const;

    MCNAPI void GoogDeltaAckReceived(::webrtc::RTCErrorOr<::webrtc::StunUInt64Attribute const*> error_or_ack);

    MCNAPI ::std::unique_ptr<::webrtc::StunAttribute> GoogDeltaReceived(::webrtc::StunByteStringAttribute const* delta);
#endif

    MCNAPI void HandleAllTimedOut();

    MCNAPI bool IsDuplicateRemoteCandidate(::webrtc::Candidate const& candidate);

#if defined(LL_PLAT_A)
    MCNAPI bool IsPortPruned(::webrtc::PortInterface const* port) const;

    MCNAPI bool IsRemoteCandidatePruned(::webrtc::Candidate const& cand) const;

    MCNAPI void LogCandidatePairConfig(::webrtc::Connection* conn, ::webrtc::IceCandidatePairConfigType type);

    MCNAPI void MarkConnectionPinged(::webrtc::Connection* conn);

    MCNAPI void MaybeStopPortAllocatorSessions();

    MCNAPI void NotifyRoleConflict();
#endif

    MCNAPI void OnCandidateError(::webrtc::PortAllocatorSession*, ::webrtc::IceCandidateErrorEvent const& event);

    MCNAPI void OnCandidateFilterChanged(uint prev_filter, uint cur_filter);

    MCNAPI void OnCandidateResolved(::webrtc::AsyncDnsResolverInterface* resolver);

    MCNAPI void OnCandidatesAllocationDone(::webrtc::PortAllocatorSession*);

    MCNAPI void
    OnCandidatesReady(::webrtc::PortAllocatorSession*, ::std::vector<::webrtc::Candidate> const& candidates);

    MCNAPI void
    OnCandidatesRemoved(::webrtc::PortAllocatorSession* session, ::std::vector<::webrtc::Candidate> const& candidates);

    MCNAPI void OnConnectionDestroyed(::webrtc::Connection* connection);

    MCNAPI void OnConnectionStateChange(::webrtc::Connection* connection);

    MCNAPI void OnLocalNetworkAccessResult(
        ::webrtc::LocalNetworkAccessPermissionInterface* permission_query,
        ::webrtc::LocalNetworkAccessPermissionStatus     status
    );

    MCNAPI void OnNominated(::webrtc::Connection* conn);

#if defined(LL_PLAT_A)
    MCNAPI void OnPortDestroyed(::webrtc::PortInterface* port);
#endif

    MCNAPI void OnPortReady(::webrtc::PortAllocatorSession*, ::webrtc::PortInterface* port);

    MCNAPI void OnPortsPruned(::webrtc::PortAllocatorSession*, ::std::vector<::webrtc::PortInterface*> const& ports);

#if defined(LL_PLAT_A)
    MCNAPI void OnReadPacket(::webrtc::Connection* connection, ::webrtc::ReceivedIpPacket const& packet);
#endif

    MCNAPI void OnReadyToSend(::webrtc::Connection* connection);

    MCNAPI void OnSelectedConnectionDestroyed();

    MCNAPI void OnSentPacket(::webrtc::SentPacketInfo const& sent_packet);

    MCNAPI void OnUnknownAddress(
        ::webrtc::PortInterface*       port,
        ::webrtc::SocketAddress const& address,
        ::webrtc::ProtocolType         proto,
        ::webrtc::IceMessage*          stun_msg,
        ::std::string const&           remote_username,
        bool                           port_muxed
    );

    MCNAPI void ParseFieldTrials(::webrtc::FieldTrialsView const& field_trials);

#if defined(LL_PLAT_A)
    MCNAPI uint64 PermissionQueriesOutstandingForTesting() const;

    MCNAPI void PingConnection(::webrtc::Connection* conn);
#endif

    MCNAPI bool PresumedWritable(::webrtc::Connection const* conn) const;

#if defined(LL_PLAT_A)
    MCNAPI void PruneAllPorts();

    MCNAPI bool PrunePort(::webrtc::PortInterface* port);

    MCNAPI bool ReadyToSend(::webrtc::Connection const* connection) const;
#endif

    MCNAPI void
    RememberRemoteCandidate(::webrtc::Candidate const& remote_candidate, ::webrtc::PortInterface* origin_port);

    MCNAPI void RemoveConnection(::webrtc::Connection* connection);

#if defined(LL_PLAT_A)
    MCNAPI void RemoveConnectionForTest(::webrtc::Connection* connection);
#endif

    MCNAPI void ResolveHostnameCandidate(::webrtc::Candidate const& candidate);

#if defined(LL_PLAT_A)
    MCNAPI ::webrtc::Candidate SanitizeLocalCandidate(::webrtc::Candidate const& c) const;
#endif

    MCNAPI ::webrtc::Candidate SanitizeRemoteCandidate(::webrtc::Candidate const& c) const;

    MCNAPI void SendPingRequestInternal(::webrtc::Connection* connection);

#if defined(LL_PLAT_A)
    MCNAPI void SetReceiving(bool receiving);

    MCNAPI void SetWritable(bool writable);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void SwitchSelectedConnectionInternal(::webrtc::Connection* conn, ::webrtc::IceSwitchReason reason);

    MCNAPI ::std::string ToString() const;

    MCNAPI void UpdateTransportState();

#if defined(LL_PLAT_A)
    MCNAPI int check_receiving_interval() const;

    MCNAPI ::webrtc::ArrayView<::webrtc::Connection* const> connections() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    P2PTransportChannel(
        ::webrtc::Environment const& env,
        ::std::string_view           transport_name,
        int                          component,
        ::webrtc::PortAllocator*     allocator
    );
#endif

    P2PTransportChannel(::webrtc::P2PTransportChannel const&) = default;

    ::webrtc::P2PTransportChannel& operator=(::webrtc::P2PTransportChannel const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    P2PTransportChannel();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::std::unique_ptr<::webrtc::P2PTransportChannel>
    Create(::std::string_view transport_name, int component, ::webrtc::IceTransportInit init);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::webrtc::Environment const& env,
        ::std::string_view           transport_name,
        int                          component,
        ::webrtc::PortAllocator*     allocator
    );
#endif

    MCNAPI void* $constructor(
        ::webrtc::Environment const&                                  env,
        ::std::string_view                                            transport_name,
        int                                                           component,
        ::webrtc::PortAllocator*                                      allocator,
        ::webrtc::AsyncDnsResolverFactoryInterface*                   async_dns_resolver_factory,
        ::std::unique_ptr<::webrtc::AsyncDnsResolverFactoryInterface> owned_dns_resolver_factory,
        ::webrtc::LocalNetworkAccessPermissionFactoryInterface*       lna_permission_factory,
        ::webrtc::IceControllerFactoryInterface*                      ice_controller_factory,
        ::webrtc::ActiveIceControllerFactoryInterface*                active_ice_controller_factory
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
    MCNAPI ::webrtc::IceTransportStateInternal $GetState() const;

    MCNAPI ::webrtc::IceTransportState $GetIceTransportState() const;

    MCNAPI ::std::string const& $transport_name() const;

    MCNAPI int $component() const;

    MCNAPI bool $writable() const;

    MCNAPI bool $receiving() const;

    MCNAPI void $SetIceRole(::webrtc::IceRole ice_role);

    MCNAPI ::webrtc::IceRole $GetIceRole() const;

    MCNAPI void $SetIceParameters(::webrtc::IceParameters const& ice_params);

    MCNAPI void $SetRemoteIceParameters(::webrtc::IceParameters const& ice_params);

    MCNAPI void $SetRemoteIceMode(::webrtc::IceMode mode);

    MCNAPI void $MaybeStartGathering();

    MCNAPI ::webrtc::IceGatheringState $gathering_state() const;

    MCNAPI void $AddRemoteCandidate(::webrtc::Candidate const& candidate);

    MCNAPI void $RemoveRemoteCandidate(::webrtc::Candidate const& cand_to_remove);

    MCNAPI void $RemoveAllRemoteCandidates();

    MCNAPI void $SetIceConfig(::webrtc::IceConfig const& config);

    MCNAPI ::webrtc::IceConfig const& $config() const;

    MCNAPI int $SendPacket(char const* data, uint64 len, ::webrtc::AsyncSocketPacketOptions const& options, int flags);

    MCNAPI int $SetOption(::webrtc::Socket::Option opt, int value);

    MCNAPI bool $GetOption(::webrtc::Socket::Option opt, int* value);

    MCNAPI int $GetError();

    MCNAPI bool $GetStats(::webrtc::IceTransportStats* ice_transport_stats);

    MCNAPI ::std::optional<int> $GetRttEstimate();

    MCNAPI ::webrtc::Connection const* $selected_connection() const;

    MCNAPI ::std::optional<::webrtc::CandidatePair const> $GetSelectedCandidatePair() const;

    MCNAPI void $OnStartedPinging();

    MCNAPI int64 $GetLastPingSentMs() const;

    MCNAPI void $UpdateConnectionStates();

    MCNAPI void $UpdateState();

    MCNAPI void $SendPingRequest(::webrtc::Connection const* connection);

    MCNAPI void $SwitchSelectedConnection(::webrtc::Connection const* new_connection, ::webrtc::IceSwitchReason reason);

    MCNAPI void $ForgetLearnedStateForConnections(::webrtc::ArrayView<::webrtc::Connection const* const> connections);

    MCNAPI bool $PruneConnections(::webrtc::ArrayView<::webrtc::Connection const* const> connections);

    MCNAPI ::std::optional<::webrtc::NetworkRoute> $network_route() const;

    MCNAPI ::std::optional<::std::reference_wrapper<::webrtc::StunDictionaryWriter>> $GetDictionaryWriter();

    MCNAPI ::webrtc::FieldTrialsView const* $field_trials() const;

    MCNAPI void $ResetDtlsStunPiggybackCallbacks();

    MCNAPI void $SetDtlsStunPiggybackCallbacks(::webrtc::DtlsStunPiggybackCallbacks&& callbacks);

    MCNAPI ::webrtc::IceParameters const* $local_ice_parameters() const;

    MCNAPI ::webrtc::IceParameters const* $remote_ice_parameters() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftableForIceAgentInterface();

#if !defined(LL_PLAT_A)
    MCNAPI static void** $vftableForIceTransportInternal();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace webrtc
