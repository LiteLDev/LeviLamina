#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/threading/AsyncResultBase.h"
#include "mc/deps/core/threading/TaskGroup.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/platform/Result.h"

// auto generated forward declare list
// clang-format off
class Scheduler;
class TransportEndpointCache;
class WorkerPool;
namespace Bedrock::Http { class DispatcherInterface; }
// clang-format on

class TransportProber : public ::Bedrock::Threading::AsyncResultBase<::Bedrock::Result<::std::string>> {
public:
    // TransportProber inner types define
    using DispatcherPtr = ::Bedrock::NotNullNonOwnerPtr<::Bedrock::Http::DispatcherInterface>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::TypedStorage<8, 24, ::std::vector<::std::string>>                                        mUrls;
    ::ll::TypedStorage<8, 24, ::Bedrock::NotNullNonOwnerPtr<::Bedrock::Http::DispatcherInterface>> mDispatcher;
    ::ll::TypedStorage<8, 336, ::TaskGroup>                                                        mTaskGroup;
    ::ll::TypedStorage<8, 16, ::std::shared_ptr<::TransportEndpointCache>>                         mEndpointCache;
    ::ll::TypedStorage<8, 32, ::std::string>                                                       mCacheHost;
    ::ll::TypedStorage<4, 4, int>                                                                  mCachePort;
    // NOLINTEND

#ifdef LL_PLAT_S
#else // LL_PLAT_C
public:
    // prevent constructor by default
    TransportProber();

#endif
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~TransportProber() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#ifdef LL_PLAT_C
    MCNAPI TransportProber(
        ::std::vector<::std::string>                                        urls,
        ::WorkerPool&                                                       workerPool,
        ::Scheduler&                                                        scheduler,
        ::Bedrock::NotNullNonOwnerPtr<::Bedrock::Http::DispatcherInterface> dispatcher,
        ::std::shared_ptr<::TransportEndpointCache>                         endpointCache,
        ::std::string                                                       cacheHost,
        int                                                                 cachePort
    );

    MCAPI void _tryUrlBatch(::std::vector<::std::string> urls, ::std::vector<::std::string> fallbackUrls);

    MCAPI void start();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#ifdef LL_PLAT_C
    MCNAPI void* $ctor(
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
};
