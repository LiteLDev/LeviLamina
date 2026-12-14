#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_S)
#include "mc/deps/core/http/Response.h"
#include "mc/deps/core/http/Url.h"
#endif
#include "mc/deps/core/memory/MemoryCategory.h"
#if defined(LL_PLAT_S)
#include "mc/deps/core/threading/AsyncBase.h"
#endif
#include "mc/deps/core/threading/AsyncStatus.h"
#include "mc/deps/core/threading/BackgroundTaskBase.h"
#include "mc/deps/core/threading/BackgroundTaskDetails.h"
#if defined(LL_PLAT_S)
#include "mc/deps/core/threading/IAsyncGetResult.h"
#include "mc/deps/core/threading/IAsyncInfo.h"
#include "mc/deps/core/threading/IAsyncResult.h"
#include "mc/deps/core/threading/SharedAsync.h"
#endif
#include "mc/deps/core/threading/TaskRunResult.h"
#if defined(LL_PLAT_S)
#include "mc/platform/Copyable.h"
#endif
#include "mc/platform/brstd/move_only_function.h"

// auto generated forward declare list
// clang-format off
class IBackgroundTaskOwner;
class ITaskExecutionContext;
class TaskResult;
class TaskStatus;
namespace Bedrock { template <typename T0, typename T1> class Result; }
#if !defined(LL_PLAT_S)
namespace Bedrock::Http { class Response; }
namespace Bedrock::Http { struct Url; }
#endif
namespace Bedrock::Services { struct ServiceError; }
namespace Bedrock::Threading { template <typename T0> class Async; }
#if !defined(LL_PLAT_S)
namespace Bedrock::Threading { template <typename T0> class IAsyncResult; }
namespace Bedrock::Threading { template <typename T0> class SharedAsync; }
#endif
namespace JsonRpc { class JsonRpcError; }
struct TaskStartInfo;
// clang-format on

template <typename T0, typename T1>
class BackgroundTask {};

template <>
class BackgroundTask<::Bedrock::Result<void, ::Bedrock::Services::ServiceError>, ::Bedrock::Http::Response>
: public ::BackgroundTaskBase,
  public ::TaskDetails::
      BackgroundTaskDetails<::Bedrock::Result<void, ::Bedrock::Services::ServiceError>, ::Bedrock::Http::Response> {
public:
    // BackgroundTask<Bedrock::Result<void, Bedrock::Services::ServiceError>, Bedrock::Http::Response> inner types
    // declare
    // clang-format off
    struct CompletionHandlerInfo;
    // clang-format on

    // BackgroundTask<Bedrock::Result<void, Bedrock::Services::ServiceError>, Bedrock::Http::Response> inner types
    // define
#if !defined(LL_PLAT_A)
    using AsyncResultType = ::Bedrock::Result<void, ::Bedrock::Services::ServiceError>;
#endif

    using CompletionHandler = ::std::function<
        void(::Bedrock::Threading::IAsyncResult<::Bedrock::Result<void, ::Bedrock::Services::ServiceError>> const&)>;

    using PredecessorHandle = ::Bedrock::Threading::SharedAsync<::Bedrock::Http::Response>;

    using TaskFunction = ::brstd::move_only_function<
        ::Bedrock::Result<void, ::Bedrock::Services::ServiceError>(::Bedrock::Http::Response)>;

    struct CompletionHandlerInfo {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<1, 1>                                        mUnk8486cd;
        ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnke84ee0;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        CompletionHandlerInfo(
            ::Memory::MemoryCategory,
            ::std::function<void(::Bedrock::Threading::IAsyncResult<
                                 ::Bedrock::Result<void, ::Bedrock::Services::ServiceError>> const&)>
        );
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        CompletionHandlerInfo& operator=(CompletionHandlerInfo const&);
        CompletionHandlerInfo();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)> mUnk6bbfca;
    ::ll::UntypedStorage<4, 4>                                       mUnkfe1f7d;
    ::ll::UntypedStorage<8, 24>                                      mUnk6f2e87;
    ::ll::UntypedStorage<1, 1>                                       mUnk5792f0;
    ::ll::UntypedStorage<8, 16>                                      mUnk79cdc7;
    ::ll::UntypedStorage<8, 8>                                       mUnkfa79be;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    virtual ~BackgroundTask() /*override*/ = default;
#endif

#if !defined(LL_PLAT_S)
    virtual ~BackgroundTask() /*override*/;
#endif

    virtual ::Bedrock::Threading::AsyncStatus getStatus() const /*override*/;

    virtual ::std::error_code getError() const /*override*/;

    virtual void cancel() /*override*/;

    virtual void addOnComplete(
        ::std::function<
            void(::Bedrock::Threading::IAsyncResult<::Bedrock::Result<void, ::Bedrock::Services::ServiceError>> const&)>
            callback
    ) /*override*/;

    virtual bool isReady() const /*override*/;

    virtual ::TaskRunResult run(::ITaskExecutionContext const* executionContext, bool isAsyncContext) /*override*/;

    virtual ::BackgroundTaskBase::DiagnosticInfo getDiagnosticInfo() const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI BackgroundTask(
        ::gsl::not_null<::IBackgroundTaskOwner*> group,
        ::TaskStartInfo const&                   startInfo,
        bool                                     isAsync,
        ::brstd::move_only_function<
            ::Bedrock::Result<void, ::Bedrock::Services::ServiceError>(::Bedrock::Http::Response)> task
    );

    MCNAPI void
    _setPredecessor(::Bedrock::Threading::SharedAsync<::Bedrock::Http::Response> predecessor, bool linkCancellation);

    MCNAPI bool _tryTransitionTo(::TaskStatus newStatus, bool isRequest, bool predecessorCallback);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    BackgroundTask(
        ::gsl::not_null<::IBackgroundTaskOwner*> group,
        ::TaskStartInfo const&                   startInfo,
        bool                                     isAsync,
        ::brstd::move_only_function<
            ::Bedrock::Result<void, ::Bedrock::Services::ServiceError>(::Bedrock::Http::Response)> task
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BackgroundTask& operator=(BackgroundTask const&);
    BackgroundTask();
    BackgroundTask(BackgroundTask const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCAPI, MCNAPI)
    static ::std::
        shared_ptr<::BackgroundTask<::Bedrock::Result<void, ::Bedrock::Services::ServiceError>, ::Bedrock::Http::Response>> create(
            ::gsl::not_null<::IBackgroundTaskOwner*>               group,
            ::TaskStartInfo const&                                 startInfo,
            ::Bedrock::Threading::Async<::Bedrock::Http::Response> predecessor,
            bool                                                   isAsync,
            ::brstd::move_only_function<
                ::Bedrock::Result<void, ::Bedrock::Services::ServiceError>(::Bedrock::Http::Response)> task
        );
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(
        ::gsl::not_null<::IBackgroundTaskOwner*> group,
        ::TaskStartInfo const&                   startInfo,
        bool                                     isAsync,
        ::brstd::move_only_function<
            ::Bedrock::Result<void, ::Bedrock::Services::ServiceError>(::Bedrock::Http::Response)> task
    );
#endif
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
    MCNAPI ::Bedrock::Threading::AsyncStatus $getStatus() const;

    MCNAPI ::std::error_code $getError() const;

    MCNAPI void $cancel();

    MCNAPI void $addOnComplete(
        ::std::function<
            void(::Bedrock::Threading::IAsyncResult<::Bedrock::Result<void, ::Bedrock::Services::ServiceError>> const&)>
            callback
    );

    MCNAPI bool $isReady() const;

    MCNAPI ::TaskRunResult $run(::ITaskExecutionContext const* executionContext, bool isAsyncContext);

    MCNAPI ::BackgroundTaskBase::DiagnosticInfo $getDiagnosticInfo() const;
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static void** $vftable();
#endif

#if defined(LL_PLAT_C)
    MCNAPI static void** $vftableForAsyncBase();
#endif

#if !defined(LL_PLAT_S)
    MCNAPI static void** $vftableForIAsyncGetResult();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static void** $vftableForBackgroundTaskDetails();
#endif
    // NOLINTEND
};

template <>
class BackgroundTask<
    ::Bedrock::Threading::Async<::Bedrock::Result<void, ::Bedrock::Services::ServiceError>>,
    ::Bedrock::Http::Url> : public ::BackgroundTaskBase,
                            public ::TaskDetails::BackgroundTaskDetails<
                                ::Bedrock::Threading::Async<::Bedrock::Result<void, ::Bedrock::Services::ServiceError>>,
                                ::Bedrock::Http::Url> {
public:
    // BackgroundTask<Bedrock::Threading::Async<Bedrock::Result<void, Bedrock::Services::ServiceError>>,
    // Bedrock::Http::Url> inner types declare
    // clang-format off
    struct CompletionHandlerInfo;
    // clang-format on

    // BackgroundTask<Bedrock::Threading::Async<Bedrock::Result<void, Bedrock::Services::ServiceError>>,
    // Bedrock::Http::Url> inner types define
#if !defined(LL_PLAT_A)
    using AsyncResultType = ::Bedrock::Threading::Async<::Bedrock::Result<void, ::Bedrock::Services::ServiceError>>;
#endif

    using CompletionHandler =
        ::std::function<void(::Bedrock::Threading::IAsyncResult<::Bedrock::Threading::Async<
                                 ::Bedrock::Result<void, ::Bedrock::Services::ServiceError>>> const&)>;

    using PredecessorHandle = ::Bedrock::Threading::SharedAsync<::Bedrock::Http::Url>;

    using TaskFunction = ::brstd::move_only_function<
        ::Bedrock::Threading::Async<::Bedrock::Result<void, ::Bedrock::Services::ServiceError>>(::Bedrock::Http::Url)>;

    struct CompletionHandlerInfo {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<1, 1>                                        mUnka7a770;
        ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk53321c;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        CompletionHandlerInfo(
            ::Memory::MemoryCategory,
            ::std::function<void(::Bedrock::Threading::IAsyncResult<::Bedrock::Threading::Async<
                                     ::Bedrock::Result<void, ::Bedrock::Services::ServiceError>>> const&)>
        );
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        CompletionHandlerInfo& operator=(CompletionHandlerInfo const&);
        CompletionHandlerInfo();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)> mUnk1d7077;
    ::ll::UntypedStorage<4, 4>                                       mUnk9f4735;
    ::ll::UntypedStorage<8, 24>                                      mUnk6407b7;
    ::ll::UntypedStorage<1, 1>                                       mUnk4629a9;
    ::ll::UntypedStorage<8, 16>                                      mUnkf52669;
    ::ll::UntypedStorage<8, 8>                                       mUnk2b8307;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    virtual ~BackgroundTask() /*override*/ = default;
#endif

#if !defined(LL_PLAT_S)
    virtual ~BackgroundTask() /*override*/;
#endif

    virtual ::Bedrock::Threading::AsyncStatus getStatus() const /*override*/;

    virtual ::std::error_code getError() const /*override*/;

    virtual void cancel() /*override*/;

    virtual void addOnComplete(
        ::std::function<void(::Bedrock::Threading::IAsyncResult<::Bedrock::Threading::Async<
                                 ::Bedrock::Result<void, ::Bedrock::Services::ServiceError>>> const&)> callback
    ) /*override*/;

    virtual bool isReady() const /*override*/;

    virtual ::TaskRunResult run(::ITaskExecutionContext const* executionContext, bool isAsyncContext) /*override*/;

    virtual ::BackgroundTaskBase::DiagnosticInfo getDiagnosticInfo() const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI BackgroundTask(
        ::gsl::not_null<::IBackgroundTaskOwner*>                                               group,
        ::TaskStartInfo const&                                                                 startInfo,
        bool                                                                                   isAsync,
        ::brstd::move_only_function<::Bedrock::Threading::Async<
            ::Bedrock::Result<void, ::Bedrock::Services::ServiceError>>(::Bedrock::Http::Url)> task
    );
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void
    _setPredecessor(::Bedrock::Threading::SharedAsync<::Bedrock::Http::Url> predecessor, bool linkCancellation);

    MCNAPI bool _tryTransitionTo(::TaskStatus newStatus, bool isRequest, bool predecessorCallback);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_C)
    BackgroundTask(
        ::gsl::not_null<::IBackgroundTaskOwner*>                                               group,
        ::TaskStartInfo const&                                                                 startInfo,
        bool                                                                                   isAsync,
        ::brstd::move_only_function<::Bedrock::Threading::Async<
            ::Bedrock::Result<void, ::Bedrock::Services::ServiceError>>(::Bedrock::Http::Url)> task
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BackgroundTask& operator=(BackgroundTask const&);
    BackgroundTask();
    BackgroundTask(BackgroundTask const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCAPI, MCNAPI)
    static ::std::
        shared_ptr<::BackgroundTask<::Bedrock::Threading::Async<::Bedrock::Result<void, ::Bedrock::Services::ServiceError>>, ::Bedrock::Http::Url>> create(
            ::gsl::not_null<::IBackgroundTaskOwner*>                                               group,
            ::TaskStartInfo const&                                                                 startInfo,
            ::Bedrock::Threading::Async<::Bedrock::Http::Url>                                      predecessor,
            bool                                                                                   isAsync,
            ::brstd::move_only_function<::Bedrock::Threading::Async<
                ::Bedrock::Result<void, ::Bedrock::Services::ServiceError>>(::Bedrock::Http::Url)> task
        );
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(
        ::gsl::not_null<::IBackgroundTaskOwner*>                                               group,
        ::TaskStartInfo const&                                                                 startInfo,
        bool                                                                                   isAsync,
        ::brstd::move_only_function<::Bedrock::Threading::Async<
            ::Bedrock::Result<void, ::Bedrock::Services::ServiceError>>(::Bedrock::Http::Url)> task
    );
#endif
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
    MCNAPI ::Bedrock::Threading::AsyncStatus $getStatus() const;

    MCNAPI ::std::error_code $getError() const;

    MCNAPI void $cancel();

    MCNAPI void $addOnComplete(
        ::std::function<void(::Bedrock::Threading::IAsyncResult<::Bedrock::Threading::Async<
                                 ::Bedrock::Result<void, ::Bedrock::Services::ServiceError>>> const&)> callback
    );

    MCNAPI bool $isReady() const;

    MCNAPI ::TaskRunResult $run(::ITaskExecutionContext const* executionContext, bool isAsyncContext);

    MCNAPI ::BackgroundTaskBase::DiagnosticInfo $getDiagnosticInfo() const;
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static void** $vftable();
#endif

#if defined(LL_PLAT_C)
    MCNAPI static void** $vftableForAsyncBase();
#endif

#if !defined(LL_PLAT_S)
    MCNAPI static void** $vftableForIAsyncGetResult();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static void** $vftableForBackgroundTaskDetails();
#endif
    // NOLINTEND
};

template <>
class BackgroundTask<::TaskResult, void> : public ::BackgroundTaskBase,
                                           public ::TaskDetails::BackgroundTaskDetails<::TaskResult, void> {
public:
    // BackgroundTask<TaskResult, void> inner types declare
    // clang-format off
    struct CompletionHandlerInfo;
    // clang-format on

    // BackgroundTask<TaskResult, void> inner types define
#if !defined(LL_PLAT_A)
    using AsyncResultType = void;
#endif

    using CompletionHandler = ::std::function<void(::Bedrock::Threading::IAsyncResult<void> const&)>;

    using PredecessorHandle = ::Bedrock::Threading::SharedAsync<void>;

    using TaskFunction = ::brstd::move_only_function<::TaskResult()>;

    struct CompletionHandlerInfo {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<1, 1>                                        mUnkce018e;
        ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnkcb8e37;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        CompletionHandlerInfo(
            ::Memory::MemoryCategory,
            ::std::function<void(::Bedrock::Threading::IAsyncResult<void> const&)>
        );
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        CompletionHandlerInfo& operator=(CompletionHandlerInfo const&);
        CompletionHandlerInfo();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)> mUnk9c661b;
    ::ll::UntypedStorage<4, 4>                                       mUnka8819d;
    ::ll::UntypedStorage<8, 24>                                      mUnkd8bbb4;
    ::ll::UntypedStorage<1, 1>                                       mUnkf0e7aa;
    ::ll::UntypedStorage<8, 16>                                      mUnk6f6647;
    ::ll::UntypedStorage<8, 8>                                       mUnk9efffb;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BackgroundTask() /*override*/;

    virtual ::Bedrock::Threading::AsyncStatus getStatus() const /*override*/;

    virtual ::std::error_code getError() const /*override*/;

    virtual void cancel() /*override*/;

    virtual void
    addOnComplete(::std::function<void(::Bedrock::Threading::IAsyncResult<void> const&)> callback) /*override*/;

    virtual bool isReady() const /*override*/;

    virtual ::TaskRunResult run(::ITaskExecutionContext const* executionContext, bool isAsyncContext) /*override*/;

    virtual ::BackgroundTaskBase::DiagnosticInfo getDiagnosticInfo() const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI BackgroundTask(
        ::gsl::not_null<::IBackgroundTaskOwner*>    group,
        ::TaskStartInfo const&                      startInfo,
        bool                                        isAsync,
        ::brstd::move_only_function<::TaskResult()> task
    );
#endif

    MCNAPI void _setPredecessor(::Bedrock::Threading::SharedAsync<void> predecessor, bool linkCancellation);

    MCNAPI bool _tryTransitionTo(::TaskStatus newStatus, bool isRequest, bool predecessorCallback);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    BackgroundTask(
        ::gsl::not_null<::IBackgroundTaskOwner*>    group,
        ::TaskStartInfo const&                      startInfo,
        bool                                        isAsync,
        ::brstd::move_only_function<::TaskResult()> task
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BackgroundTask& operator=(BackgroundTask const&);
    BackgroundTask();
    BackgroundTask(BackgroundTask const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI)
    static ::std::shared_ptr<::BackgroundTask<::TaskResult, void>> create(
        ::gsl::not_null<::IBackgroundTaskOwner*>    group,
        ::TaskStartInfo const&                      startInfo,
        ::Bedrock::Threading::Async<void>           predecessor,
        bool                                        isAsync,
        ::brstd::move_only_function<::TaskResult()> task
    );
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::gsl::not_null<::IBackgroundTaskOwner*>    group,
        ::TaskStartInfo const&                      startInfo,
        bool                                        isAsync,
        ::brstd::move_only_function<::TaskResult()> task
    );
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::Bedrock::Threading::AsyncStatus $getStatus() const;

    MCNAPI ::std::error_code $getError() const;

    MCNAPI void $cancel();

    MCNAPI void $addOnComplete(::std::function<void(::Bedrock::Threading::IAsyncResult<void> const&)> callback);

    MCNAPI bool $isReady() const;

    MCNAPI ::TaskRunResult $run(::ITaskExecutionContext const* executionContext, bool isAsyncContext);

    MCNAPI ::BackgroundTaskBase::DiagnosticInfo $getDiagnosticInfo() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();

#if !defined(LL_PLAT_A)
    MCNAPI static void** $vftableForAsyncBase();
#endif

    MCNAPI static void** $vftableForIAsyncGetResult();

#if defined(LL_PLAT_A)
    MCNAPI static void** $vftableForBackgroundTaskDetails();
#endif
    // NOLINTEND
};

template <>
class BackgroundTask<void, ::Bedrock::Result<void, ::JsonRpc::JsonRpcError>>
: public ::BackgroundTaskBase,
  public ::TaskDetails::BackgroundTaskDetails<void, ::Bedrock::Result<void, ::JsonRpc::JsonRpcError>> {
public:
    // BackgroundTask<void, Bedrock::Result<void, JsonRpc::JsonRpcError>> inner types declare
    // clang-format off
    struct CompletionHandlerInfo;
    // clang-format on

    // BackgroundTask<void, Bedrock::Result<void, JsonRpc::JsonRpcError>> inner types define
#if !defined(LL_PLAT_A)
    using AsyncResultType = void;
#endif

    using CompletionHandler = ::std::function<void(::Bedrock::Threading::IAsyncResult<void> const&)>;

    using PredecessorHandle = ::Bedrock::Threading::SharedAsync<::Bedrock::Result<void, ::JsonRpc::JsonRpcError>>;

    using TaskFunction = ::brstd::move_only_function<void(::Bedrock::Result<void, ::JsonRpc::JsonRpcError>)>;

    struct CompletionHandlerInfo {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<1, 1>                                        mUnkd75060;
        ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnke54510;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        CompletionHandlerInfo(
            ::Memory::MemoryCategory,
            ::std::function<void(::Bedrock::Threading::IAsyncResult<void> const&)>
        );
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        CompletionHandlerInfo& operator=(CompletionHandlerInfo const&);
        CompletionHandlerInfo();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)> mUnk7db4e9;
    ::ll::UntypedStorage<4, 4>                                       mUnk536b03;
    ::ll::UntypedStorage<8, 24>                                      mUnkfcf15c;
    ::ll::UntypedStorage<1, 1>                                       mUnk882738;
    ::ll::UntypedStorage<8, 16>                                      mUnke108ae;
    ::ll::UntypedStorage<8, 8>                                       mUnke90c73;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BackgroundTask() /*override*/;

    virtual ::Bedrock::Threading::AsyncStatus getStatus() const /*override*/;

    virtual ::std::error_code getError() const /*override*/;

    virtual void cancel() /*override*/;

    virtual void
    addOnComplete(::std::function<void(::Bedrock::Threading::IAsyncResult<void> const&)> callback) /*override*/;

    virtual bool isReady() const /*override*/;

    virtual ::TaskRunResult run(::ITaskExecutionContext const* executionContext, bool isAsyncContext) /*override*/;

    virtual ::BackgroundTaskBase::DiagnosticInfo getDiagnosticInfo() const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI BackgroundTask(
        ::gsl::not_null<::IBackgroundTaskOwner*>                                            group,
        ::TaskStartInfo const&                                                              startInfo,
        bool                                                                                isAsync,
        ::brstd::move_only_function<void(::Bedrock::Result<void, ::JsonRpc::JsonRpcError>)> task
    );
#endif

    MCNAPI void _setPredecessor(
        ::Bedrock::Threading::SharedAsync<::Bedrock::Result<void, ::JsonRpc::JsonRpcError>> predecessor,
        bool                                                                                linkCancellation
    );

    MCNAPI bool _tryTransitionTo(::TaskStatus newStatus, bool isRequest, bool predecessorCallback);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    BackgroundTask(
        ::gsl::not_null<::IBackgroundTaskOwner*>                                            group,
        ::TaskStartInfo const&                                                              startInfo,
        bool                                                                                isAsync,
        ::brstd::move_only_function<void(::Bedrock::Result<void, ::JsonRpc::JsonRpcError>)> task
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BackgroundTask& operator=(BackgroundTask const&);
    BackgroundTask();
    BackgroundTask(BackgroundTask const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI)
    static ::std::shared_ptr<::BackgroundTask<void, ::Bedrock::Result<void, ::JsonRpc::JsonRpcError>>> create(
        ::gsl::not_null<::IBackgroundTaskOwner*>                                            group,
        ::TaskStartInfo const&                                                              startInfo,
        ::Bedrock::Threading::Async<::Bedrock::Result<void, ::JsonRpc::JsonRpcError>>       predecessor,
        bool                                                                                isAsync,
        ::brstd::move_only_function<void(::Bedrock::Result<void, ::JsonRpc::JsonRpcError>)> task
    );
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::gsl::not_null<::IBackgroundTaskOwner*>                                            group,
        ::TaskStartInfo const&                                                              startInfo,
        bool                                                                                isAsync,
        ::brstd::move_only_function<void(::Bedrock::Result<void, ::JsonRpc::JsonRpcError>)> task
    );
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::Bedrock::Threading::AsyncStatus $getStatus() const;

    MCNAPI ::std::error_code $getError() const;

    MCNAPI void $cancel();

    MCNAPI void $addOnComplete(::std::function<void(::Bedrock::Threading::IAsyncResult<void> const&)> callback);

    MCNAPI bool $isReady() const;

    MCNAPI ::TaskRunResult $run(::ITaskExecutionContext const* executionContext, bool isAsyncContext);

    MCNAPI ::BackgroundTaskBase::DiagnosticInfo $getDiagnosticInfo() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();

#if !defined(LL_PLAT_A)
    MCNAPI static void** $vftableForAsyncBase();
#endif

    MCNAPI static void** $vftableForIAsyncGetResult();

#if defined(LL_PLAT_A)
    MCNAPI static void** $vftableForBackgroundTaskDetails();
#endif
    // NOLINTEND
};
