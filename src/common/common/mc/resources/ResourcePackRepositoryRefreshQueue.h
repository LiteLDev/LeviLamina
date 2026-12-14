#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class IResourcePackRepositoryRefresher;
class TaskGroup;
namespace Bedrock::Threading { template <typename T0> class Async; }
#if !defined(LL_PLAT_A)
namespace Bedrock::Threading { template <typename T0> class IAsyncResult; }
#endif
// clang-format on

class ResourcePackRepositoryRefreshQueue {
public:
    // ResourcePackRepositoryRefreshQueue inner types declare
    // clang-format off
    struct PreviousTasks;
    struct RefreshResult;
    // clang-format on

    // ResourcePackRepositoryRefreshQueue inner types define
#if !defined(LL_PLAT_A)
    using IRefresher = ::IResourcePackRepositoryRefresher;

    using RefreshFunction = ::std::function<void()>;

    using RefreshTask = ::Bedrock::Threading::IAsyncResult<void>;
#endif

    using RefreshTaskHandle = ::Bedrock::Threading::Async<void>;

    struct PreviousTasks {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 16> mUnk60e04d;
        ::ll::UntypedStorage<1, 1>  mUnk3395ad;
        ::ll::UntypedStorage<1, 1>  mUnkd0e979;
        ::ll::UntypedStorage<1, 1>  mUnkb4cbcb;
        ::ll::UntypedStorage<1, 1>  mUnk79b162;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        PreviousTasks& operator=(PreviousTasks const&);
        PreviousTasks();
#endif
        // NOLINTEND
    };

    struct RefreshResult {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 16> mUnk95258f;
        ::ll::UntypedStorage<8, 16> mUnk6f03ff;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI ~RefreshResult();
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        RefreshResult& operator=(RefreshResult const&);
        RefreshResult();
#endif

#if defined(LL_PLAT_A)
        RefreshResult& operator=(RefreshResult const&);
        RefreshResult();
        RefreshResult(RefreshResult const&);
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk5d39d8;
    ::ll::UntypedStorage<8, 8> mUnkcd9070;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~ResourcePackRepositoryRefreshQueue();

    MCNAPI ::Bedrock::Threading::Async<void> _tryCompleteInitialization(::TaskGroup& taskGroup);

    MCNAPI ::ResourcePackRepositoryRefreshQueue::RefreshResult refreshPacks(::TaskGroup& taskGroup);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ResourcePackRepositoryRefreshQueue(::std::unique_ptr<::IResourcePackRepositoryRefresher>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ResourcePackRepositoryRefreshQueue& operator=(ResourcePackRepositoryRefreshQueue const&);
    ResourcePackRepositoryRefreshQueue();
    ResourcePackRepositoryRefreshQueue(ResourcePackRepositoryRefreshQueue const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void awaitResult(::TaskGroup& group, ::Bedrock::Threading::Async<void>&& handle);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
