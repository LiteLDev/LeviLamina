#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/AsyncDnsResolverInterface.h"
#include "mc/external/webrtc/RefCountedBase.h"
#include "mc/external/webrtc/RefCounter.h"

// auto generated forward declare list
// clang-format off
namespace absl { template <typename T0> class AnyInvocable; }
namespace webrtc { class AsyncDnsResolverResult; }
namespace webrtc { class SocketAddress; }
// clang-format on

namespace webrtc {

class AsyncDnsResolver : public ::webrtc::AsyncDnsResolverInterface {
public:
    // AsyncDnsResolver inner types declare
    // clang-format off
    class State;
    // clang-format on

    // AsyncDnsResolver inner types define
    class State : public ::webrtc::RefCountedBase {
    public:
        // State inner types define
        enum class Status : int {
            kActive   = 0,
            kFinished = 1,
            kDead     = 2,
        };

    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), 40> mUnk682b38;
        ::ll::UntypedStorage<4, 4>                    mUnkb8cd55;
        // NOLINTEND

    public:
        // virtual functions
        // NOLINTBEGIN
        virtual ~State() /*override*/ = default;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        State& operator=(State const&);
        State();
        State(State const&);
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND

    public:
        // vftables
        // NOLINTBEGIN
        MCNAPI static void** $vftable();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                       mUnk8fd107;
    ::ll::UntypedStorage<8, 8>                       mUnk49bbd7;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(128, 112)> mUnkc0c74f;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 32>   mUnkff1514;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~AsyncDnsResolver() /*override*/;

#if defined(LL_PLAT_A)
    virtual void Start(::webrtc::SocketAddress const& addr, ::absl::AnyInvocable<void()> callback) /*override*/;
#endif

    virtual void
    Start(::webrtc::SocketAddress const& addr, int family, ::absl::AnyInvocable<void()> callback) /*override*/;

#if !defined(LL_PLAT_A)
    virtual void Start(::webrtc::SocketAddress const& addr, ::absl::AnyInvocable<void()> callback) /*override*/;
#endif

    virtual ::webrtc::AsyncDnsResolverResult const& result() const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI AsyncDnsResolver();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AsyncDnsResolver& operator=(AsyncDnsResolver const&);
    AsyncDnsResolver(AsyncDnsResolver const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();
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
#if defined(LL_PLAT_A)
    MCNAPI void $Start(::webrtc::SocketAddress const& addr, ::absl::AnyInvocable<void()> callback);
#endif

    MCNAPI void $Start(::webrtc::SocketAddress const& addr, int family, ::absl::AnyInvocable<void()> callback);

#if !defined(LL_PLAT_A)
    MCNAPI void $Start(::webrtc::SocketAddress const& addr, ::absl::AnyInvocable<void()> callback);
#endif

    MCNAPI ::webrtc::AsyncDnsResolverResult const& $result() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace webrtc
