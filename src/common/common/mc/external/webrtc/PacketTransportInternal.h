#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/sigslot/has_slots.h"
#include "mc/external/webrtc/Socket.h"

// auto generated forward declare list
// clang-format off
namespace absl { template <typename T0> class AnyInvocable; }
namespace sigslot { class single_threaded; }
namespace webrtc { class ReceivedIpPacket; }
namespace webrtc { struct AsyncSocketPacketOptions; }
namespace webrtc { struct NetworkRoute; }
// clang-format on

namespace webrtc {

class PacketTransportInternal : public ::sigslot::has_slots<::sigslot::single_threaded> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(48, 56)> mUnk67fca7;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(48, 56)> mUnk1785aa;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(48, 56)> mUnka8854a;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(48, 56)> mUnkba5b23;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(48, 56)> mUnkd78e94;
    ::ll::UntypedStorage<1, 1>                     mUnk419257;
    ::ll::UntypedStorage<8, 32>                    mUnkf144d5;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 32> mUnk613ef5;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::std::string const& transport_name() const = 0;

    virtual bool writable() const = 0;

    virtual bool receiving() const = 0;

    virtual int
    SendPacket(char const* data, uint64 len, ::webrtc::AsyncSocketPacketOptions const& options, int flags) = 0;

    virtual int SetOption(::webrtc::Socket::Option opt, int value) = 0;

    virtual bool GetOption(::webrtc::Socket::Option opt, int* value);

    virtual int GetError() = 0;

    virtual ::std::optional<::webrtc::NetworkRoute> network_route() const;

    virtual ~PacketTransportInternal() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI PacketTransportInternal();

    MCNAPI void DeregisterReceivedPacketCallback(void* id);

    MCNAPI void NotifyOnClose();

    MCNAPI void NotifyPacketReceived(::webrtc::ReceivedIpPacket const& packet);

    MCNAPI void RegisterReceivedPacketCallback(
        void*                                                                                             id,
        ::absl::AnyInvocable<void(::webrtc::PacketTransportInternal*, ::webrtc::ReceivedIpPacket const&)> callback
    );

    MCNAPI void SetOnCloseCallback(::absl::AnyInvocable<void() &&> callback);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PacketTransportInternal& operator=(PacketTransportInternal const&);
    PacketTransportInternal(PacketTransportInternal const&);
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
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $GetOption(::webrtc::Socket::Option opt, int* value);

    MCNAPI ::std::optional<::webrtc::NetworkRoute> $network_route() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace webrtc
