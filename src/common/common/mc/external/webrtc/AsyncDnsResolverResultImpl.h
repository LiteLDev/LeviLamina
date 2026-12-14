#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/AsyncDnsResolverResult.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class SocketAddress; }
// clang-format on

namespace webrtc {

class AsyncDnsResolverResultImpl : public ::webrtc::AsyncDnsResolverResult {
public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ::ll::UntypedStorage<1, 1> mUnk3fbaab;
#endif
#if defined(LL_PLAT_A)
    LL_NO_UNIQUE_ADDRESS struct {
    } mUnk3fbaab;
#endif
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(80, 72)> mUnk2f8448;
    ::ll::UntypedStorage<8, 24>                    mUnk423e63;
    ::ll::UntypedStorage<4, 4>                     mUnkf8e61e;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool GetResolvedAddress(int family, ::webrtc::SocketAddress* addr) const /*override*/;

    virtual int GetError() const /*override*/;

    virtual ~AsyncDnsResolverResultImpl() /*override*/ = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AsyncDnsResolverResultImpl& operator=(AsyncDnsResolverResultImpl const&);
    AsyncDnsResolverResultImpl();
    AsyncDnsResolverResultImpl(AsyncDnsResolverResultImpl const&);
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
    MCNAPI bool $GetResolvedAddress(int family, ::webrtc::SocketAddress* addr) const;

    MCNAPI int $GetError() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace webrtc
