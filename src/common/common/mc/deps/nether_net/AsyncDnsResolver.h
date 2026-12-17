#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/AsyncDnsResolverInterface.h"
#include "mc/external/webrtc/AsyncDnsResolverResult.h"

// auto generated forward declare list
// clang-format off
namespace NetherNet { class DnsCache; }
namespace absl { template <typename T0> class AnyInvocable; }
namespace webrtc { class SocketAddress; }
namespace webrtc { class TaskQueueBase; }
// clang-format on

namespace NetherNet {

class AsyncDnsResolver : public ::webrtc::AsyncDnsResolverInterface {
public:
    // AsyncDnsResolver inner types declare
    // clang-format off
    class State;
    // clang-format on

    // AsyncDnsResolver inner types define
    class State {
    public:
        // State inner types declare
        // clang-format off
        class Result;
        // clang-format on

        // State inner types define
        enum class Status : int {
            Active           = 0,
            CompletionPosted = 1,
            Finished         = 2,
            Dead             = 3,
        };

        class Result : public ::webrtc::AsyncDnsResolverResult {
        public:
            // member variables
            // NOLINTBEGIN
            ::ll::UntypedStorage<1, 1>                     mUnkcba5c5;
            ::ll::UntypedStorage<8, LL_PLATVAL_CA(80, 72)> mUnkb242cb;
            ::ll::UntypedStorage<8, 24>                    mUnk409c4c;
            ::ll::UntypedStorage<4, 4>                     mUnkaf362b;
            // NOLINTEND

        public:
            // virtual functions
            // NOLINTBEGIN
            virtual bool GetResolvedAddress(int family, ::webrtc::SocketAddress* addr) const /*override*/;

            virtual int GetError() const /*override*/;

            virtual ~Result() /*override*/ = default;
            // NOLINTEND

        public:
            // prevent constructor by default
            // NOLINTBEGIN
            Result& operator=(Result const&);
            Result();
            Result(Result const&);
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
#if defined(LL_PLAT_A)
            MCNAPI static void** $vftable();
#endif
            // NOLINTEND
        };

    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), 40>    mUnk67b1ed;
        ::ll::UntypedStorage<4, 4>                       mUnk8531d6;
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(128, 120)> mUnkbfec25;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        State& operator=(State const&);
        State();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                                        mUnk2484e8;
    ::ll::UntypedStorage<8, 16>                                       mUnk84d354;
    ::ll::UntypedStorage<8, 16>                                       mUnkb2896b;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnka9609d;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~AsyncDnsResolver() /*override*/;

    virtual void Start(::webrtc::SocketAddress const& addr, ::absl::AnyInvocable<void()> callback) /*override*/;

    virtual void
    Start(::webrtc::SocketAddress const& addr, int family, ::absl::AnyInvocable<void()> callback) /*override*/;

    virtual ::webrtc::AsyncDnsResolverResult const& result() const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI AsyncDnsResolver(
        ::webrtc::TaskQueueBase*                 workerThread,
        ::std::shared_ptr<::NetherNet::DnsCache> cache,
        ::std::function<void()>                  beforeResolve
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    AsyncDnsResolver(
        ::webrtc::TaskQueueBase*                 workerThread,
        ::std::shared_ptr<::NetherNet::DnsCache> cache,
        ::std::function<void()>                  beforeResolve
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AsyncDnsResolver& operator=(AsyncDnsResolver const&);
    AsyncDnsResolver();
    AsyncDnsResolver(AsyncDnsResolver const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::webrtc::TaskQueueBase*                 workerThread,
        ::std::shared_ptr<::NetherNet::DnsCache> cache,
        ::std::function<void()>                  beforeResolve
    );
#endif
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
    MCNAPI void $Start(::webrtc::SocketAddress const& addr, ::absl::AnyInvocable<void()> callback);

    MCNAPI void $Start(::webrtc::SocketAddress const& addr, int family, ::absl::AnyInvocable<void()> callback);

    MCNAPI ::webrtc::AsyncDnsResolverResult const& $result() const;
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
