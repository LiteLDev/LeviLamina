#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/Socket.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class CopyOnWriteBuffer; }
namespace webrtc { struct AsyncSocketPacketOptions; }
// clang-format on

namespace webrtc {

class MediaChannelNetworkInterface {
public:
    // MediaChannelNetworkInterface inner types define
    enum class SocketType : LL_PLATVAL_CA(int, uint){
        ST_RTP  = 0,
        ST_RTCP = 1,
    };

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool SendPacket(::webrtc::CopyOnWriteBuffer* packet, ::webrtc::AsyncSocketPacketOptions const& options) = 0;

    virtual bool SendRtcp(::webrtc::CopyOnWriteBuffer* packet, ::webrtc::AsyncSocketPacketOptions const& options) = 0;

    virtual int
    SetOption(::webrtc::MediaChannelNetworkInterface::SocketType type, ::webrtc::Socket::Option opt, int value) = 0;

#if !defined(LL_PLAT_A)
    virtual ~MediaChannelNetworkInterface();
#endif

#if defined(LL_PLAT_A)
    virtual ~MediaChannelNetworkInterface() = default;
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace webrtc
