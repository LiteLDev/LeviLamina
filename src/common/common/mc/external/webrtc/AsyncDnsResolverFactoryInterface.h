#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace absl { template <typename T0> class AnyInvocable; }
namespace webrtc { class AsyncDnsResolverInterface; }
namespace webrtc { class SocketAddress; }
// clang-format on

namespace webrtc {

class AsyncDnsResolverFactoryInterface {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~AsyncDnsResolverFactoryInterface() = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~AsyncDnsResolverFactoryInterface();
#endif

    virtual ::std::unique_ptr<::webrtc::AsyncDnsResolverInterface>
    CreateAndResolve(::webrtc::SocketAddress const& addr, ::absl::AnyInvocable<void()> callback) = 0;

    virtual ::std::unique_ptr<::webrtc::AsyncDnsResolverInterface>
    CreateAndResolve(::webrtc::SocketAddress const& addr, int family, ::absl::AnyInvocable<void()> callback) = 0;

    virtual ::std::unique_ptr<::webrtc::AsyncDnsResolverInterface> Create() = 0;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace webrtc
