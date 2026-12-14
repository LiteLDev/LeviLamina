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
namespace webrtc { class SocketAddress; }
namespace webrtc { struct AsyncSocketPacketOptions; }
// clang-format on

namespace webrtc {

class AsyncPacketSocket : public ::sigslot::has_slots<::sigslot::single_threaded> {
public:
    // AsyncPacketSocket inner types define
    enum class State : LL_PLATVAL_CA(int, uint){
        STATE_CLOSED     = 0,
        STATE_BINDING    = 1,
        STATE_BOUND      = 2,
        STATE_CONNECTING = 3,
        STATE_CONNECTED  = 4,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(48, 56)> mUnk551987;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(48, 56)> mUnkd55c5b;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(48, 56)> mUnk60a2c1;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(48, 56)> mUnke30219;
#if !defined(LL_PLAT_A)
    ::ll::UntypedStorage<1, 1> mUnkc71da9;
#endif
#if defined(LL_PLAT_A)
    LL_NO_UNIQUE_ADDRESS struct {
    } mUnkc71da9;
#endif
    ::ll::UntypedStorage<8, 32> mUnk9cca8b;
    ::ll::UntypedStorage<8, 32> mUnk1404bb;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~AsyncPacketSocket() /*override*/;

    virtual ::webrtc::SocketAddress GetLocalAddress() const = 0;

    virtual ::webrtc::SocketAddress GetRemoteAddress() const = 0;

    virtual int Send(void const* pv, uint64 cb, ::webrtc::AsyncSocketPacketOptions const& options) = 0;

    virtual int SendTo(
        void const*                               pv,
        uint64                                    cb,
        ::webrtc::SocketAddress const&            addr,
        ::webrtc::AsyncSocketPacketOptions const& options
    ) = 0;

    virtual int Close() = 0;

    virtual ::webrtc::AsyncPacketSocket::State GetState() const = 0;

    virtual int GetOption(::webrtc::Socket::Option opt, int* value) = 0;

    virtual int SetOption(::webrtc::Socket::Option opt, int value) = 0;

    virtual int GetError() const = 0;

    virtual void SetError(int error) = 0;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI AsyncPacketSocket();
#endif

    MCNAPI void DeregisterReceivedPacketCallback(void const* removal_tag);

    MCNAPI void NotifyPacketReceived(::webrtc::ReceivedIpPacket const& packet);

    MCNAPI void RegisterReceivedPacketCallback(
        void const* removal_tag,
        ::absl::AnyInvocable<void(::webrtc::AsyncPacketSocket*, ::webrtc::ReceivedIpPacket const&)>
            received_packet_callback
    );

    MCNAPI void
    SubscribeCloseEvent(void const* removal_tag, ::std::function<void(::webrtc::AsyncPacketSocket*, int)> callback);

    MCNAPI void UnsubscribeCloseEvent(void const* removal_tag);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    AsyncPacketSocket() = default;
#endif

    AsyncPacketSocket(::webrtc::AsyncPacketSocket const&) = default;

    ::webrtc::AsyncPacketSocket& operator=(::webrtc::AsyncPacketSocket const&) = default;
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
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
