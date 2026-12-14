#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/sigslot/has_slots.h"
#include "mc/external/webrtc/DiffServCodePoint.h"
#include "mc/external/webrtc/IceCandidateType.h"
#include "mc/external/webrtc/IceRole.h"
#include "mc/external/webrtc/LocalNetworkAccessPermissionStatus.h"
#include "mc/external/webrtc/PortInterface.h"
#include "mc/external/webrtc/ProtocolType.h"

// auto generated forward declare list
// clang-format off
namespace absl { template <typename T0> class AnyInvocable; }
namespace sigslot { class single_threaded; }
namespace webrtc { class AsyncPacketSocket; }
namespace webrtc { class Candidate; }
namespace webrtc { class Connection; }
namespace webrtc { class IceMessage; }
#if defined(LL_PLAT_A)
namespace webrtc { class LocalNetworkAccessPermissionInterface; }
#endif
namespace webrtc { class Network; }
namespace webrtc { class PacketSocketFactory; }
namespace webrtc { class ReceivedIpPacket; }
namespace webrtc { class SocketAddress; }
namespace webrtc { class StunMessage; }
namespace webrtc { class StunStats; }
namespace webrtc { class TaskQueueBase; }
namespace webrtc { struct IceCandidateErrorEvent; }
namespace webrtc { struct PacketInfo; }
namespace webrtc { struct SentPacketInfo; }
namespace webrtc { template <typename T0> class WeakPtr; }
// clang-format on

namespace webrtc {

class Port : public ::webrtc::PortInterface, public ::sigslot::has_slots<::sigslot::single_threaded> {
public:
    // Port inner types declare
    // clang-format off
    struct PortParametersRef;
    // clang-format on

    // Port inner types define
    enum class State : int {
        INIT                    = 0,
        KEEP_ALIVE_UNTIL_PRUNED = 1,
        PRUNED                  = 2,
    };

    using AddressMap = ::std::map<::webrtc::SocketAddress, ::webrtc::Connection*>;

    struct PortParametersRef {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 40> mUnkb9783c;
        ::ll::UntypedStorage<8, 8>  mUnkee20f0;
        ::ll::UntypedStorage<8, 8>  mUnkc7ac4d;
        ::ll::UntypedStorage<8, 8>  mUnk445323;
        ::ll::UntypedStorage<8, 16> mUnkeec95c;
        ::ll::UntypedStorage<8, 16> mUnk61b350;
        ::ll::UntypedStorage<8, 8>  mUnk836506;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI ~PortParametersRef();
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        PortParametersRef& operator=(PortParametersRef const&);
        PortParametersRef();
        PortParametersRef(PortParametersRef const&);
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
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(48, 56)> mUnke0823d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(48, 56)> mUnkfed190;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(48, 56)> mUnk9807ee;
    ::ll::UntypedStorage<8, 40>                    mUnkc32600;
    ::ll::UntypedStorage<8, 8>                     mUnka76404;
    ::ll::UntypedStorage<8, 8>                     mUnk4f6ed3;
    ::ll::UntypedStorage<8, 8>                     mUnkf23915;
    ::ll::UntypedStorage<4, 4>                     mUnkae27d8;
    ::ll::UntypedStorage<1, 1>                     mUnk26c3d4;
    ::ll::UntypedStorage<8, 8>                     mUnk620789;
    ::ll::UntypedStorage<2, 2>                     mUnkca3f8a;
    ::ll::UntypedStorage<2, 2>                     mUnk985fbc;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnke102f0;
    ::ll::UntypedStorage<4, 4>                     mUnk327f0b;
    ::ll::UntypedStorage<4, 4>                     mUnke4e0eb;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk2d9548;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk1ffbeb;
    ::ll::UntypedStorage<8, 24>                    mUnk9fb193;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)> mUnk836d34;
    ::ll::UntypedStorage<4, 4>                     mUnk66cb85;
    ::ll::UntypedStorage<1, 1>                     mUnk7f2c9b;
    ::ll::UntypedStorage<4, 4>                     mUnka33baa;
    ::ll::UntypedStorage<8, 8>                     mUnk86c2d7;
    ::ll::UntypedStorage<1, 1>                     mUnkf2112c;
    ::ll::UntypedStorage<2, 2>                     mUnke1c3bd;
    ::ll::UntypedStorage<4, 4>                     mUnkddd74a;
    ::ll::UntypedStorage<8, 8>                     mUnkfaa855;
    ::ll::UntypedStorage<4, 4>                     mUnkc8e012;
    ::ll::UntypedStorage<8, 24>                    mUnk8dcc5c;
    ::ll::UntypedStorage<8, 32>                    mUnkd23b2e;
    ::ll::UntypedStorage<8, 32>                    mUnk48c3bf;
    ::ll::UntypedStorage<8, 32>                    mUnk252808;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 32> mUnk31de61;
    ::ll::UntypedStorage<8, 16>                    mUnk7cab93;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Port() /*override*/;

    virtual ::webrtc::IceCandidateType Type() const /*override*/;

    virtual ::webrtc::Network const* Network() const /*override*/;

    virtual ::webrtc::IceRole GetIceRole() const /*override*/;

    virtual void SetIceRole(::webrtc::IceRole role) /*override*/;

    virtual void SetIceTiebreaker(uint64 tiebreaker) /*override*/;

    virtual uint64 IceTiebreaker() const /*override*/;

    virtual bool SharedSocket() const /*override*/;

    virtual ::webrtc::TaskQueueBase* thread() /*override*/;

    virtual ::webrtc::PacketSocketFactory* socket_factory() const /*override*/;

    virtual ::std::string const& content_name() const /*override*/;

    virtual bool send_retransmit_count_attribute() const /*override*/;

    virtual uint generation() const /*override*/;

    virtual void set_generation(uint generation) /*override*/;

    virtual ::std::vector<::webrtc::Candidate> const& Candidates() const /*override*/;

    virtual void SubscribePortDestroyed(::std::function<void(::webrtc::PortInterface*)> callback) /*override*/;

    virtual ::webrtc::Connection* GetConnection(::webrtc::SocketAddress const& remote_addr) /*override*/;

    virtual void DestroyConnection(::webrtc::Connection* conn) /*override*/;

    virtual void DestroyConnectionAsync(::webrtc::Connection* conn) /*override*/;

    virtual bool HandleIncomingPacket(::webrtc::AsyncPacketSocket* socket, ::webrtc::ReceivedIpPacket const& packet);

    virtual bool CanHandleIncomingPacketsFrom(::webrtc::SocketAddress const& addr) const;

    virtual void SendBindingErrorResponse(
        ::webrtc::StunMessage*         message,
        ::webrtc::SocketAddress const& addr,
        int                            error_code,
        ::std::string_view             reason
    ) /*override*/;

    virtual void EnablePortPackets() /*override*/;

    virtual ::std::string ToString() const /*override*/;

    virtual bool ParseStunUsername(
        ::webrtc::StunMessage const* stun_msg,
        ::std::string*               local_ufrag,
        ::std::string*               remote_ufrag
    ) const /*override*/;

    virtual ::std::string CreateStunUsername(::std::string_view remote_username) const /*override*/;

    virtual bool MaybeIceRoleConflict(
        ::webrtc::SocketAddress const& addr,
        ::webrtc::IceMessage*          stun_msg,
        ::std::string_view             remote_ufrag
    ) /*override*/;

    virtual void OnSentPacket(::webrtc::AsyncPacketSocket* socket, ::webrtc::SentPacketInfo const& sent_packet) = 0;

    virtual void AddPrflxCandidate(::webrtc::Candidate const& local) /*override*/;

    virtual short network_cost() const /*override*/;

    virtual void GetStunStats(::std::optional<::webrtc::StunStats>* stats) /*override*/;

    virtual void SubscribeRoleConflict(::absl::AnyInvocable<void()> callback) /*override*/;

    virtual void NotifyRoleConflict() /*override*/;

    virtual void UpdateNetworkCost() /*override*/;

    virtual void PostAddAddress(bool is_final);

    virtual bool GetStunMessage(
        char const*                              data,
        uint64                                   size,
        ::webrtc::SocketAddress const&           addr,
        ::std::unique_ptr<::webrtc::IceMessage>* out_msg,
        ::std::string*                           out_username
    ) /*override*/;

    virtual ::webrtc::DiffServCodePoint StunDscpValue() const /*override*/;

    virtual void HandleConnectionDestroyed(::webrtc::Connection* conn);
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI Port(::webrtc::Port::PortParametersRef const& args, ::webrtc::IceCandidateType type);

    MCNAPI Port(
        ::webrtc::Port::PortParametersRef const& args,
        ::webrtc::IceCandidateType               type,
        ushort                                   min_port,
        ushort                                   max_port,
        bool                                     shared_socket
    );

    MCNAPI void AddAddress(
        ::webrtc::SocketAddress const& address,
        ::webrtc::SocketAddress const& base_address,
        ::webrtc::SocketAddress const& related_address,
        ::std::string_view             protocol,
        ::std::string_view             relay_protocol,
        ::std::string_view             tcptype,
        ::webrtc::IceCandidateType     type,
        uint                           type_preference,
        uint                           relay_preference,
        ::std::string_view             url,
        bool                           is_final
    );

    MCNAPI void AddOrReplaceConnection(::webrtc::Connection* conn);

#if defined(LL_PLAT_A)
    MCNAPI void CancelPendingTasks();
#endif

    MCNAPI void CopyPortInformationToPacketInfo(::webrtc::PacketInfo* info) const;

    MCNAPI void Destroy();

    MCNAPI void DestroyAllConnections();

    MCNAPI void DestroyConnectionInternal(::webrtc::Connection* conn, bool async);

#if defined(LL_PLAT_A)
    MCNAPI void DestroyIfDead();
#endif

    MCNAPI void FinishAddingAddress(::webrtc::Candidate const& c, bool is_final);

    MCNAPI bool IsCompatibleAddress(::webrtc::SocketAddress const& addr);

    MCNAPI void KeepAliveUntilPruned();

    MCNAPI bool MaybeObfuscateAddress(::webrtc::Candidate const& c, bool is_final);

    MCNAPI void MaybeRequestLocalNetworkAccessPermission(
        ::webrtc::SocketAddress const&                                           address,
        ::absl::AnyInvocable<void(::webrtc::LocalNetworkAccessPermissionStatus)> callback
    );

    MCNAPI ::webrtc::WeakPtr<::webrtc::Port> NewWeakPtr();

#if defined(LL_PLAT_A)
    MCNAPI bool OnConnectionDestroyed(::webrtc::Connection* conn);
#endif

    MCNAPI void OnNetworkTypeChanged(::webrtc::Network const* network);

    MCNAPI void OnReadPacket(::webrtc::ReceivedIpPacket const& packet, ::webrtc::ProtocolType proto);

    MCNAPI void OnReadyToSend();

#if defined(LL_PLAT_A)
    MCNAPI void OnRequestLocalNetworkAccessPermission(
        ::webrtc::LocalNetworkAccessPermissionInterface*                         permission_query,
        ::absl::AnyInvocable<void(::webrtc::LocalNetworkAccessPermissionStatus)> callback,
        ::webrtc::LocalNetworkAccessPermissionStatus                             status
    );
#endif

    MCNAPI void PostDestroyIfDead(bool delayed);

    MCNAPI void Prune();

    MCNAPI void SendCandidateError(::webrtc::IceCandidateErrorEvent const& event);

    MCNAPI void SendCandidateReady(::webrtc::Candidate const& candidate);

    MCNAPI void SendCandidateReadyCallbackList(::webrtc::Port*, ::webrtc::Candidate const& candidate);

#if defined(LL_PLAT_A)
    MCNAPI void SendPortDestroyed(::webrtc::Port* port);
#endif

    MCNAPI void SendUnknownAttributesErrorResponse(
        ::webrtc::StunMessage*         message,
        ::webrtc::SocketAddress const& addr,
        ::std::vector<ushort> const&   unknown_types
    );

    MCNAPI void SetIceParameters(int component, ::std::string_view username_fragment, ::std::string_view password);

    MCNAPI void
    SubscribeCandidateError(::std::function<void(::webrtc::Port*, ::webrtc::IceCandidateErrorEvent const&)> callback);

    MCNAPI void
    SubscribeCandidateReadyCallback(::absl::AnyInvocable<void(::webrtc::Port*, ::webrtc::Candidate const&)> callback);

#if !defined(LL_PLAT_A)
    MCNAPI void set_content_name(::std::string_view content_name);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void set_timeout_delay(int delay);

    MCNAPI ::std::string const& username_fragment() const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Port& operator=(Port const&);
    Port();
    Port(Port const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::webrtc::Port::PortParametersRef const& args, ::webrtc::IceCandidateType type);

    MCNAPI void* $constructor(
        ::webrtc::Port::PortParametersRef const& args,
        ::webrtc::IceCandidateType               type,
        ushort                                   min_port,
        ushort                                   max_port,
        bool                                     shared_socket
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
    MCNAPI ::webrtc::IceCandidateType $Type() const;

    MCNAPI ::webrtc::Network const* $Network() const;

    MCNAPI ::webrtc::IceRole $GetIceRole() const;

    MCNAPI void $SetIceRole(::webrtc::IceRole role);

    MCNAPI void $SetIceTiebreaker(uint64 tiebreaker);

    MCNAPI uint64 $IceTiebreaker() const;

    MCNAPI bool $SharedSocket() const;

    MCNAPI ::webrtc::TaskQueueBase* $thread();

    MCNAPI ::webrtc::PacketSocketFactory* $socket_factory() const;

    MCNAPI ::std::string const& $content_name() const;

    MCNAPI bool $send_retransmit_count_attribute() const;

    MCNAPI uint $generation() const;

    MCNAPI void $set_generation(uint generation);

    MCNAPI ::std::vector<::webrtc::Candidate> const& $Candidates() const;

    MCNAPI void $SubscribePortDestroyed(::std::function<void(::webrtc::PortInterface*)> callback);

    MCNAPI ::webrtc::Connection* $GetConnection(::webrtc::SocketAddress const& remote_addr);

    MCNAPI void $DestroyConnection(::webrtc::Connection* conn);

    MCNAPI void $DestroyConnectionAsync(::webrtc::Connection* conn);

    MCNAPI bool $HandleIncomingPacket(::webrtc::AsyncPacketSocket* socket, ::webrtc::ReceivedIpPacket const& packet);

    MCNAPI bool $CanHandleIncomingPacketsFrom(::webrtc::SocketAddress const& addr) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $SendBindingErrorResponse(
        ::webrtc::StunMessage*         message,
        ::webrtc::SocketAddress const& addr,
        int                            error_code,
        ::std::string_view             reason
    );

    MCNAPI void $EnablePortPackets();

    MCNAPI ::std::string $ToString() const;

    MCNAPI bool $ParseStunUsername(
        ::webrtc::StunMessage const* stun_msg,
        ::std::string*               local_ufrag,
        ::std::string*               remote_ufrag
    ) const;

    MCNAPI ::std::string $CreateStunUsername(::std::string_view remote_username) const;

    MCNAPI bool $MaybeIceRoleConflict(
        ::webrtc::SocketAddress const& addr,
        ::webrtc::IceMessage*          stun_msg,
        ::std::string_view             remote_ufrag
    );

    MCNAPI void $AddPrflxCandidate(::webrtc::Candidate const& local);

    MCNAPI short $network_cost() const;

    MCNAPI void $GetStunStats(::std::optional<::webrtc::StunStats>* stats);

    MCNAPI void $SubscribeRoleConflict(::absl::AnyInvocable<void()> callback);

    MCNAPI void $NotifyRoleConflict();

    MCNAPI void $UpdateNetworkCost();

    MCNAPI void $PostAddAddress(bool is_final);

    MCNAPI bool $GetStunMessage(
        char const*                              data,
        uint64                                   size,
        ::webrtc::SocketAddress const&           addr,
        ::std::unique_ptr<::webrtc::IceMessage>* out_msg,
        ::std::string*                           out_username
    );

    MCNAPI ::webrtc::DiffServCodePoint $StunDscpValue() const;

    MCNAPI void $HandleConnectionDestroyed(::webrtc::Connection* conn);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftableForhas_slots();

#if !defined(LL_PLAT_A)
    MCNAPI static void** $vftableForPortInterface();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace webrtc
