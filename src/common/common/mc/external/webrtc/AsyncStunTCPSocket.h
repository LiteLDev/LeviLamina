#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/AsyncTCPSocketBase.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class Socket; }
#if defined(LL_PLAT_A)
namespace webrtc { class SocketAddress; }
#endif
namespace webrtc { struct AsyncSocketPacketOptions; }
namespace webrtc { template <typename T0, ::std::ptrdiff_t T1> class ArrayView; }
// clang-format on

namespace webrtc {

class AsyncStunTCPSocket : public ::webrtc::AsyncTCPSocketBase {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual int Send(void const* pv, uint64 cb, ::webrtc::AsyncSocketPacketOptions const& options) /*override*/;

    virtual uint64 ProcessInput(::webrtc::ArrayView<uchar const> data) /*override*/;

    virtual ~AsyncStunTCPSocket() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit AsyncStunTCPSocket(::webrtc::Socket* socket);

#if defined(LL_PLAT_A)
    MCNAPI uint64 GetExpectedLength(void const* data, uint64, int* pad_bytes);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    AsyncStunTCPSocket(::webrtc::AsyncStunTCPSocket const&) = default;

    ::webrtc::AsyncStunTCPSocket& operator=(::webrtc::AsyncStunTCPSocket const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AsyncStunTCPSocket();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::webrtc::AsyncStunTCPSocket* Create(
        ::webrtc::Socket*              socket,
        ::webrtc::SocketAddress const& bind_address,
        ::webrtc::SocketAddress const& remote_address
    );
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::webrtc::Socket* socket);
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI int $Send(void const* pv, uint64 cb, ::webrtc::AsyncSocketPacketOptions const& options);

    MCNAPI uint64 $ProcessInput(::webrtc::ArrayView<uchar const> data);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace webrtc
