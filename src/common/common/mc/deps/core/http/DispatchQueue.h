#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/http/DispatcherProcess.h"
#if defined(LL_PLAT_A)
#include "mc/deps/core/http/HeaderCollection.h"
#endif
#include "mc/deps/core/http/Response.h"
#if defined(LL_PLAT_A)
#include "mc/deps/core/http/Status.h"
#endif
#include "mc/deps/core/threading/AsyncBase.h"
#include "mc/deps/core/threading/AsyncResultBase.h"
#include "mc/deps/core/threading/AsyncStatus.h"
#include "mc/deps/core/threading/IAsyncGetResult.h"
#include "mc/deps/core/threading/IAsyncInfo.h"
#include "mc/deps/core/threading/IAsyncResult.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::Http { class Request; }
namespace Bedrock::Threading { template <typename T0> class Async; }
// clang-format on

namespace Bedrock::Http {

class DispatchQueue : public ::Bedrock::Http::DispatcherProcess {
public:
    // DispatchQueue inner types declare
    // clang-format off
    class AsyncQueueResult;
    struct Compare;
    // clang-format on

    // DispatchQueue inner types define
    using RequestHolder =
        ::std::pair<::Bedrock::Http::Request, ::std::shared_ptr<::Bedrock::Http::DispatchQueue::AsyncQueueResult>>;

    class AsyncQueueResult : public ::Bedrock::Threading::AsyncResultBase<::Bedrock::Http::Response> {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<1, 1>  mUnkc7d5ff;
        ::ll::UntypedStorage<8, 16> mUnkfe92da;
        // NOLINTEND

    public:
        // virtual functions
        // NOLINTBEGIN
        virtual void _cancel() /*override*/;

        virtual ~AsyncQueueResult() /*override*/ = default;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        AsyncQueueResult() = default;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        AsyncQueueResult& operator=(AsyncQueueResult const&);
        AsyncQueueResult(AsyncQueueResult const&);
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
        MCNAPI void $_cancel();
        // NOLINTEND

    public:
        // vftables
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI static void** $vftable();

        MCNAPI static void** $vftableForIAsyncGetResult();
#endif
        // NOLINTEND
    };

    struct Compare {};

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)> mUnk8b3628;
    ::ll::UntypedStorage<4, 4>                                       mUnk920710;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(336, 240)>                 mUnk17fc91;
    ::ll::UntypedStorage<8, 24>                                      mUnkedee12;
    ::ll::UntypedStorage<8, 32>                                      mUnk842b80;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~DispatchQueue() /*override*/;

    virtual ::Bedrock::Threading::Async<::Bedrock::Http::Response>
    send(::Bedrock::Http::Request&& request) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void _handlePendingRequest();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit DispatchQueue(::std::shared_ptr<::Bedrock::Http::DispatcherProcess> childProcess);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DispatchQueue& operator=(DispatchQueue const&);
    DispatchQueue();
    DispatchQueue(DispatchQueue const&);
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
    MCNAPI ::Bedrock::Threading::Async<::Bedrock::Http::Response> $send(::Bedrock::Http::Request&& request);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace Bedrock::Http
