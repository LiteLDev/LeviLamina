#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/BufferedReadAdapter.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class Socket; }
namespace webrtc { class SocketAddress; }
#if defined(LL_PLAT_A)
namespace webrtc { template <typename T0, ::std::ptrdiff_t T1> class ArrayView; }
#endif
// clang-format on

namespace webrtc {

class AsyncSSLSocket : public ::webrtc::BufferedReadAdapter {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual int Connect(::webrtc::SocketAddress const& addr) /*override*/;

    virtual void OnConnectEvent(::webrtc::Socket* socket) /*override*/;

    virtual void ProcessInput(char* data, uint64* len) /*override*/;

    virtual ~AsyncSSLSocket() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit AsyncSSLSocket(::webrtc::Socket* socket);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    AsyncSSLSocket(::webrtc::AsyncSSLSocket const&) = default;

    ::webrtc::AsyncSSLSocket& operator=(::webrtc::AsyncSSLSocket const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AsyncSSLSocket();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::webrtc::ArrayView<uchar const> SslClientHello();

    MCNAPI static ::webrtc::ArrayView<uchar const> SslServerHello();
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
    MCNAPI int $Connect(::webrtc::SocketAddress const& addr);

    MCNAPI void $OnConnectEvent(::webrtc::Socket* socket);

    MCNAPI void $ProcessInput(char* data, uint64* len);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftableForhas_slots();

#if !defined(LL_PLAT_A)
    MCNAPI static void** $vftableForSocket();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace webrtc
