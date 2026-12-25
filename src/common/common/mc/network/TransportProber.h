#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_S)
#include "mc/deps/core/threading/AsyncBase.h"
#endif
#include "mc/deps/core/threading/AsyncResultBase.h"
#if defined(LL_PLAT_S)
#include "mc/deps/core/threading/AsyncStatus.h"
#include "mc/deps/core/threading/IAsyncGetResult.h"
#include "mc/deps/core/threading/IAsyncInfo.h"
#include "mc/deps/core/threading/IAsyncResult.h"
#endif
#include "mc/deps/core/threading/TaskGroup.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#if defined(LL_PLAT_S)
#include "mc/diagnostics/LogAreaID.h"
#include "mc/platform/CallStack.h"
#include "mc/platform/Copyable.h"
#include "mc/platform/ErrorInfo.h"
#include "mc/platform/Result.h"
#include "mc/platform/diagnostics/LogLevel.h"
#endif

// auto generated forward declare list
// clang-format off
class Scheduler;
class TransportEndpointCache;
class WorkerPool;
#if !defined(LL_PLAT_S)
namespace Bedrock { template <typename T0, typename T1> class Result; }
#endif
namespace Bedrock::Http { class DispatcherInterface; }
// clang-format on

class TransportProber : public ::Bedrock::Threading::AsyncResultBase<::Bedrock::Result<::std::string>> {
public:
    // TransportProber inner types define
    using DispatcherPtr = ::Bedrock::NotNullNonOwnerPtr<::Bedrock::Http::DispatcherInterface>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::std::string>                                        mUrls;
    ::Bedrock::NotNullNonOwnerPtr<::Bedrock::Http::DispatcherInterface> mDispatcher;
    ::TaskGroup                                                         mTaskGroup;
    ::std::shared_ptr<::TransportEndpointCache>                         mEndpointCache;
    ::std::string                                                       mCacheHost;
    int                                                                 mCachePort;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    virtual ~TransportProber() /*override*/ = default;
#endif

#if !defined(LL_PLAT_S)
    virtual ~TransportProber() /*override*/;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI TransportProber(
        ::std::vector<::std::string>                                        urls,
        ::WorkerPool&                                                       workerPool,
        ::Scheduler&                                                        scheduler,
        ::Bedrock::NotNullNonOwnerPtr<::Bedrock::Http::DispatcherInterface> dispatcher,
        ::std::shared_ptr<::TransportEndpointCache>                         endpointCache,
        ::std::string                                                       cacheHost,
        int                                                                 cachePort
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void _tryUrlBatch(::std::vector<::std::string> urls, ::std::vector<::std::string> fallbackUrls);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void start();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    TransportProber(
        ::std::vector<::std::string>                                        urls,
        ::WorkerPool&                                                       workerPool,
        ::Scheduler&                                                        scheduler,
        ::Bedrock::NotNullNonOwnerPtr<::Bedrock::Http::DispatcherInterface> dispatcher,
        ::std::shared_ptr<::TransportEndpointCache>                         endpointCache,
        ::std::string                                                       cacheHost,
        int                                                                 cachePort
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TransportProber();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(
        ::std::vector<::std::string>                                        urls,
        ::WorkerPool&                                                       workerPool,
        ::Scheduler&                                                        scheduler,
        ::Bedrock::NotNullNonOwnerPtr<::Bedrock::Http::DispatcherInterface> dispatcher,
        ::std::shared_ptr<::TransportEndpointCache>                         endpointCache,
        ::std::string                                                       cacheHost,
        int                                                                 cachePort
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
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForIAsyncGetResult();
#endif
    // NOLINTEND
};
