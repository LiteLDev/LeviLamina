#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/AsyncDnsResolverFactoryInterface.h"

// auto generated forward declare list
// clang-format off
namespace absl { template <typename T0> class AnyInvocable; }
namespace webrtc { class AsyncDnsResolverInterface; }
namespace webrtc { class SocketAddress; }
namespace webrtc { class TaskQueueBase; }
// clang-format on

namespace NetherNet {

class AsyncDnsResolverFactory : public ::webrtc::AsyncDnsResolverFactoryInterface {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                                        mUnk5e83c9;
    ::ll::UntypedStorage<8, 16>                                       mUnk712ba2;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk34b276;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~AsyncDnsResolverFactory() /*override*/;

    virtual ::std::unique_ptr<::webrtc::AsyncDnsResolverInterface> Create() /*override*/;

    virtual ::std::unique_ptr<::webrtc::AsyncDnsResolverInterface>
    CreateAndResolve(::webrtc::SocketAddress const& addr, ::absl::AnyInvocable<void()> callback) /*override*/;

    virtual ::std::unique_ptr<::webrtc::AsyncDnsResolverInterface> CreateAndResolve(
        ::webrtc::SocketAddress const& addr,
        int                            family,
        ::absl::AnyInvocable<void()>   callback
    ) /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit AsyncDnsResolverFactory(::webrtc::TaskQueueBase*);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AsyncDnsResolverFactory& operator=(AsyncDnsResolverFactory const&);
    AsyncDnsResolverFactory();
    AsyncDnsResolverFactory(AsyncDnsResolverFactory const&);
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
    MCNAPI ::std::unique_ptr<::webrtc::AsyncDnsResolverInterface> $Create();

    MCNAPI ::std::unique_ptr<::webrtc::AsyncDnsResolverInterface>
    $CreateAndResolve(::webrtc::SocketAddress const& addr, ::absl::AnyInvocable<void()> callback);

    MCNAPI ::std::unique_ptr<::webrtc::AsyncDnsResolverInterface>
    $CreateAndResolve(::webrtc::SocketAddress const& addr, int family, ::absl::AnyInvocable<void()> callback);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace NetherNet
