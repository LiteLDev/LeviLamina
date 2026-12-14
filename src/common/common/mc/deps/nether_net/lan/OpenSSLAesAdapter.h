#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/nether_net/lan/AesAdapter.h"
#include "mc/external/sigslot/has_slots.h"
#include "mc/external/webrtc/AsyncSocketAdapter.h"
#include "mc/external/webrtc/Socket.h"

// auto generated forward declare list
// clang-format off
namespace NetherNet { template <typename T0, typename T1> struct ErrorOr; }
namespace webrtc { class SocketAddress; }
// clang-format on

namespace NetherNet {

class OpenSSLAesAdapter : public ::NetherNet::AesAdapter {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk518820;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::NetherNet::ErrorOr<void, ::std::error_code> SetKey(uint64 id) /*override*/;

    virtual int Send(void const* pv, uint64 cb) /*override*/;

    virtual int SendTo(void const* pv, uint64 cb, ::webrtc::SocketAddress const& addr) /*override*/;

    virtual int Recv(void* pv, uint64 cb, int64* timestamp) /*override*/;

    virtual int RecvFrom(void* pv, uint64 cb, ::webrtc::SocketAddress* paddr, int64* timestamp) /*override*/;

    virtual ~OpenSSLAesAdapter() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit OpenSSLAesAdapter(::std::unique_ptr<::webrtc::Socket>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    OpenSSLAesAdapter& operator=(OpenSSLAesAdapter const&);
    OpenSSLAesAdapter();
    OpenSSLAesAdapter(OpenSSLAesAdapter const&);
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
    MCNAPI ::NetherNet::ErrorOr<void, ::std::error_code> $SetKey(uint64 id);

    MCNAPI int $Send(void const* pv, uint64 cb);

    MCNAPI int $SendTo(void const* pv, uint64 cb, ::webrtc::SocketAddress const& addr);

    MCNAPI int $Recv(void* pv, uint64 cb, int64* timestamp);

    MCNAPI int $RecvFrom(void* pv, uint64 cb, ::webrtc::SocketAddress* paddr, int64* timestamp);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForhas_slots();
#endif
    // NOLINTEND
};

} // namespace NetherNet
