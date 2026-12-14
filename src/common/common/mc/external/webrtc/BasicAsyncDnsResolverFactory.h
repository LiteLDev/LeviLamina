#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/AsyncDnsResolverFactoryInterface.h"

// auto generated forward declare list
// clang-format off
namespace absl { template <typename T0> class AnyInvocable; }
namespace webrtc { class AsyncDnsResolverInterface; }
namespace webrtc { class SocketAddress; }
// clang-format on

namespace webrtc {

class BasicAsyncDnsResolverFactory : public ::webrtc::AsyncDnsResolverFactoryInterface {
public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    virtual ::std::unique_ptr<::webrtc::AsyncDnsResolverInterface>
    CreateAndResolve(::webrtc::SocketAddress const& addr, ::absl::AnyInvocable<void()> callback) /*override*/;
#endif

    virtual ::std::unique_ptr<::webrtc::AsyncDnsResolverInterface> CreateAndResolve(
        ::webrtc::SocketAddress const& addr,
        int                            family,
        ::absl::AnyInvocable<void()>   callback
    ) /*override*/;

#if !defined(LL_PLAT_A)
    virtual ::std::unique_ptr<::webrtc::AsyncDnsResolverInterface>
    CreateAndResolve(::webrtc::SocketAddress const& addr, ::absl::AnyInvocable<void()> callback) /*override*/;
#endif

    virtual ::std::unique_ptr<::webrtc::AsyncDnsResolverInterface> Create() /*override*/;

    virtual ~BasicAsyncDnsResolverFactory() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BasicAsyncDnsResolverFactory() = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::std::unique_ptr<::webrtc::AsyncDnsResolverInterface>
    $CreateAndResolve(::webrtc::SocketAddress const& addr, ::absl::AnyInvocable<void()> callback);
#endif

    MCNAPI ::std::unique_ptr<::webrtc::AsyncDnsResolverInterface>
    $CreateAndResolve(::webrtc::SocketAddress const& addr, int family, ::absl::AnyInvocable<void()> callback);

#if !defined(LL_PLAT_A)
    MCNAPI ::std::unique_ptr<::webrtc::AsyncDnsResolverInterface>
    $CreateAndResolve(::webrtc::SocketAddress const& addr, ::absl::AnyInvocable<void()> callback);
#endif

    MCNAPI ::std::unique_ptr<::webrtc::AsyncDnsResolverInterface> $Create();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace webrtc
