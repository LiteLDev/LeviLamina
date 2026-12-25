#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/DiffServCodePoint.h"
#include "mc/external/webrtc/IceCandidateType.h"
#include "mc/external/webrtc/IceRole.h"
#include "mc/external/webrtc/ProtocolType.h"
#include "mc/external/webrtc/Socket.h"

// auto generated forward declare list
// clang-format off
namespace absl { template <typename T0> class AnyInvocable; }
namespace webrtc { class Candidate; }
namespace webrtc { class Connection; }
namespace webrtc { class IceMessage; }
namespace webrtc { class Network; }
namespace webrtc { class PacketSocketFactory; }
namespace webrtc { class SocketAddress; }
namespace webrtc { class StunMessage; }
namespace webrtc { class StunStats; }
namespace webrtc { class TaskQueueBase; }
namespace webrtc { struct AsyncSocketPacketOptions; }
// clang-format on

namespace webrtc {

class PortInterface {
public:
    // PortInterface inner types define
    enum class CandidateOrigin : LL_PLATVAL_CA(int, uint){
        ORIGIN_THIS_PORT  = 0,
        ORIGIN_OTHER_PORT = 1,
        ORIGIN_MESSAGE    = 2,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(48, 56)> mUnk665b3a;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(48, 56)> mUnk6594f0;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(48, 56)> mUnk5217b4;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(48, 56)> mUnkc31def;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PortInterface();

    virtual ::webrtc::IceCandidateType Type() const = 0;

    virtual ::webrtc::Network const* Network() const = 0;

    virtual void SetIceRole(::webrtc::IceRole) = 0;

    virtual ::webrtc::IceRole GetIceRole() const = 0;

    virtual void SetIceTiebreaker(uint64) = 0;

    virtual uint64 IceTiebreaker() const = 0;

    virtual bool SharedSocket() const = 0;

    virtual bool SupportsProtocol(::std::string_view) const = 0;

    virtual void PrepareAddress() = 0;

    virtual ::webrtc::Connection* GetConnection(::webrtc::SocketAddress const&) = 0;

    virtual ::webrtc::Connection*
    CreateConnection(::webrtc::Candidate const&, ::webrtc::PortInterface::CandidateOrigin) = 0;

    virtual int SetOption(::webrtc::Socket::Option, int) = 0;

    virtual int GetOption(::webrtc::Socket::Option, int*) = 0;

    virtual int GetError() = 0;

    virtual ::webrtc::ProtocolType GetProtocol() const = 0;

    virtual ::std::vector<::webrtc::Candidate> const& Candidates() const = 0;

    virtual int
    SendTo(void const*, uint64, ::webrtc::SocketAddress const&, ::webrtc::AsyncSocketPacketOptions const&, bool) = 0;

    virtual void
    SendBindingErrorResponse(::webrtc::StunMessage*, ::webrtc::SocketAddress const&, int, ::std::string_view) = 0;

    virtual void SubscribePortDestroyed(::std::function<void(::webrtc::PortInterface*)>) = 0;

    virtual void SubscribeRoleConflict(::absl::AnyInvocable<void()>) = 0;

    virtual void NotifyRoleConflict() = 0;

    virtual void EnablePortPackets() = 0;

    virtual ::std::string ToString() const = 0;

    virtual void GetStunStats(::std::optional<::webrtc::StunStats>*) = 0;

    virtual void DestroyConnection(::webrtc::Connection*) = 0;

    virtual void DestroyConnectionAsync(::webrtc::Connection*) = 0;

    virtual ::webrtc::TaskQueueBase* thread() = 0;

    virtual ::webrtc::PacketSocketFactory* socket_factory() const = 0;

    virtual uint generation() const = 0;

    virtual void set_generation(uint) = 0;

    virtual bool send_retransmit_count_attribute() const = 0;

    virtual ::std::string const& content_name() const = 0;

    virtual void AddPrflxCandidate(::webrtc::Candidate const&) = 0;

    virtual void UpdateNetworkCost() = 0;

    virtual ::webrtc::DiffServCodePoint StunDscpValue() const = 0;

    virtual bool GetStunMessage(
        char const*,
        uint64,
        ::webrtc::SocketAddress const&,
        ::std::unique_ptr<::webrtc::IceMessage>*,
        ::std::string*
    ) = 0;

    virtual bool ParseStunUsername(::webrtc::StunMessage const*, ::std::string*, ::std::string*) const = 0;

    virtual ::std::string CreateStunUsername(::std::string_view) const = 0;

    virtual bool MaybeIceRoleConflict(::webrtc::SocketAddress const&, ::webrtc::IceMessage*, ::std::string_view) = 0;

    virtual short network_cost() const = 0;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI PortInterface();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PortInterface& operator=(PortInterface const&);
    PortInterface(PortInterface const&);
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

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace webrtc
