#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_S)
#include "mc/deps/core/threading/AsyncBase.h"
#include "mc/deps/core/threading/IAsyncGetResult.h"
#include "mc/deps/core/threading/IAsyncInfo.h"
#endif
#include "mc/deps/core/threading/IAsyncResult.h"
#include "mc/platform/brstd/move_only_function.h"

// auto generated forward declare list
// clang-format off
class TaskResult;
namespace Bedrock { template <typename T0, typename T1> class Result; }
namespace Bedrock::Http { class Response; }
namespace Bedrock::Http { struct Url; }
namespace Bedrock::Services { struct ServiceError; }
namespace Bedrock::Threading { template <typename T0> class Async; }
namespace Bedrock::Threading { template <typename T0> class SharedAsync; }
#if !defined(LL_PLAT_A)
namespace Bedrock::Threading::AsyncResult { template <typename T0> struct ResultTraits; }
#endif
namespace JsonRpc { class JsonRpcError; }
// clang-format on

namespace TaskDetails {

template <typename T0, typename T1>
class BackgroundTaskDetails {};

template <>
class BackgroundTaskDetails<::Bedrock::Result<void, ::Bedrock::Services::ServiceError>, ::Bedrock::Http::Response>
: public ::Bedrock::Threading::IAsyncResult<::Bedrock::Result<void, ::Bedrock::Services::ServiceError>> {
public:
    // BackgroundTaskDetails<Bedrock::Result<void, Bedrock::Services::ServiceError>, Bedrock::Http::Response> inner
    // types define
    using AsyncResultType = ::Bedrock::Result<void, ::Bedrock::Services::ServiceError>;

    using CompletionHandler = ::std::function<
        void(::Bedrock::Threading::IAsyncResult<::Bedrock::Result<void, ::Bedrock::Services::ServiceError>> const&)>;

#if !defined(LL_PLAT_A)
    using InputTraits = ::Bedrock::Threading::AsyncResult::ResultTraits<::Bedrock::Http::Response>;
#endif

    using PredecessorHandle = ::Bedrock::Threading::SharedAsync<::Bedrock::Http::Response>;

#if !defined(LL_PLAT_A)
    using ResultTraits =
        ::Bedrock::Threading::AsyncResult::ResultTraits<::Bedrock::Result<void, ::Bedrock::Services::ServiceError>>;
#endif

    using TaskFunction = ::brstd::move_only_function<
        ::Bedrock::Result<void, ::Bedrock::Services::ServiceError>(::Bedrock::Http::Response)>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 64>   mUnk81e451;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(112, 88)>  mUnkae1763;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(296, 240)> mUnk7fa0fd;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    virtual ~BackgroundTaskDetails() /*override*/ = default;
#endif

#if !defined(LL_PLAT_S)
    virtual ~BackgroundTaskDetails() /*override*/;
#endif

    virtual ::Bedrock::Result<void, ::Bedrock::Services::ServiceError> getResult() const /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BackgroundTaskDetails(
        ::brstd::move_only_function<
            ::Bedrock::Result<void, ::Bedrock::Services::ServiceError>(::Bedrock::Http::Response)>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BackgroundTaskDetails& operator=(BackgroundTaskDetails const&);
    BackgroundTaskDetails();
    BackgroundTaskDetails(BackgroundTaskDetails const&);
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
#if !defined(LL_PLAT_S)
    MCNAPI ::Bedrock::Result<void, ::Bedrock::Services::ServiceError> $getResult() const;
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static void** $vftableForAsyncBase();
#endif

#if !defined(LL_PLAT_S)
    MCNAPI static void** $vftableForIAsyncGetResult();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class BackgroundTaskDetails<
    ::Bedrock::Threading::Async<::Bedrock::Result<void, ::Bedrock::Services::ServiceError>>,
    ::Bedrock::Http::Url>
: public ::Bedrock::Threading::IAsyncResult<
      ::Bedrock::Threading::Async<::Bedrock::Result<void, ::Bedrock::Services::ServiceError>>> {
public:
    // BackgroundTaskDetails<Bedrock::Threading::Async<Bedrock::Result<void, Bedrock::Services::ServiceError>>,
    // Bedrock::Http::Url> inner types define
    using AsyncResultType = ::Bedrock::Threading::Async<::Bedrock::Result<void, ::Bedrock::Services::ServiceError>>;

    using CompletionHandler =
        ::std::function<void(::Bedrock::Threading::IAsyncResult<::Bedrock::Threading::Async<
                                 ::Bedrock::Result<void, ::Bedrock::Services::ServiceError>>> const&)>;

#if !defined(LL_PLAT_A)
    using InputTraits = ::Bedrock::Threading::AsyncResult::ResultTraits<::Bedrock::Http::Url>;
#endif

    using PredecessorHandle = ::Bedrock::Threading::SharedAsync<::Bedrock::Http::Url>;

#if !defined(LL_PLAT_A)
    using ResultTraits = ::Bedrock::Threading::AsyncResult::ResultTraits<
        ::Bedrock::Threading::Async<::Bedrock::Result<void, ::Bedrock::Services::ServiceError>>>;
#endif

    using TaskFunction = ::brstd::move_only_function<
        ::Bedrock::Threading::Async<::Bedrock::Result<void, ::Bedrock::Services::ServiceError>>(::Bedrock::Http::Url)>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 64> mUnkea0b79;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)> mUnkbf7c19;
    ::ll::UntypedStorage<8, 24>                    mUnkc0c2e9;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    virtual ~BackgroundTaskDetails() /*override*/ = default;
#endif

#if !defined(LL_PLAT_S)
    virtual ~BackgroundTaskDetails() /*override*/;
#endif

    virtual ::Bedrock::Threading::Async<::Bedrock::Result<void, ::Bedrock::Services::ServiceError>> getResult() const
        /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BackgroundTaskDetails(
        ::brstd::move_only_function<::Bedrock::Threading::Async<
            ::Bedrock::Result<void, ::Bedrock::Services::ServiceError>>(::Bedrock::Http::Url)>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BackgroundTaskDetails& operator=(BackgroundTaskDetails const&);
    BackgroundTaskDetails();
    BackgroundTaskDetails(BackgroundTaskDetails const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI ::Bedrock::Threading::Async<::Bedrock::Result<void, ::Bedrock::Services::ServiceError>> $getResult() const;
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static void** $vftableForAsyncBase();
#endif

#if !defined(LL_PLAT_S)
    MCNAPI static void** $vftableForIAsyncGetResult();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class BackgroundTaskDetails<::TaskResult, void> : public ::Bedrock::Threading::IAsyncResult<void> {
public:
    // BackgroundTaskDetails<TaskResult, void> inner types define
#if !defined(LL_PLAT_A)
    using AsyncResultType = void;
#endif

    using CompletionHandler = ::std::function<void(::Bedrock::Threading::IAsyncResult<void> const&)>;

    using PredecessorHandle = ::Bedrock::Threading::SharedAsync<void>;

    using TaskFunction = ::brstd::move_only_function<::TaskResult()>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 64> mUnk9f97c7;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BackgroundTaskDetails() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit BackgroundTaskDetails(::brstd::move_only_function<::TaskResult()> task);

    MCNAPI ::TaskResult _invoke();

    MCNAPI void _releaseTaskLambda();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit BackgroundTaskDetails(::brstd::move_only_function<::TaskResult()> task);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BackgroundTaskDetails& operator=(BackgroundTaskDetails const&);
    BackgroundTaskDetails();
    BackgroundTaskDetails(BackgroundTaskDetails const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::brstd::move_only_function<::TaskResult()> task);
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
#if !defined(LL_PLAT_A)
    MCNAPI static void** $vftableForAsyncBase();
#endif

    MCNAPI static void** $vftableForIAsyncGetResult();

#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class BackgroundTaskDetails<void, ::Bedrock::Result<void, ::JsonRpc::JsonRpcError>>
: public ::Bedrock::Threading::IAsyncResult<void> {
public:
    // BackgroundTaskDetails<void, Bedrock::Result<void, JsonRpc::JsonRpcError>> inner types define
    using AsyncResultType = void;

    using CompletionHandler = ::std::function<void(::Bedrock::Threading::IAsyncResult<void> const&)>;

#if !defined(LL_PLAT_A)
    using InputTraits =
        ::Bedrock::Threading::AsyncResult::ResultTraits<::Bedrock::Result<void, ::JsonRpc::JsonRpcError>>;
#endif

    using PredecessorHandle = ::Bedrock::Threading::SharedAsync<::Bedrock::Result<void, ::JsonRpc::JsonRpcError>>;

#if !defined(LL_PLAT_A)
    using ResultTraits = ::Bedrock::Threading::AsyncResult::ResultTraits<void>;
#endif

    using TaskFunction = ::brstd::move_only_function<void(::Bedrock::Result<void, ::JsonRpc::JsonRpcError>)>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 64>   mUnka91e12;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(288, 264)> mUnkf56160;
    ::ll::UntypedStorage<1, 2>                       mUnk48974d;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BackgroundTaskDetails() /*override*/;

    virtual void getResult() const /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BackgroundTaskDetails(::brstd::move_only_function<void(::Bedrock::Result<void, ::JsonRpc::JsonRpcError>)>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BackgroundTaskDetails& operator=(BackgroundTaskDetails const&);
    BackgroundTaskDetails();
    BackgroundTaskDetails(BackgroundTaskDetails const&);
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
    MCNAPI void $getResult() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static void** $vftableForAsyncBase();
#endif

    MCNAPI static void** $vftableForIAsyncGetResult();

#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace TaskDetails
