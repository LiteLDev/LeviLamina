#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_S)
#include "mc/deps/certificates/MinecraftServiceKeyInfo.h"
#include "mc/deps/certificates/WebKey.h"
#endif
#if defined(LL_PLAT_S)
#include "mc/deps/core/http/HeaderCollection.h"
#include "mc/deps/core/http/Response.h"
#include "mc/deps/core/http/Status.h"
#endif
#include "mc/deps/core/http/StatusCode.h"
#if defined(LL_PLAT_S)
#include "mc/deps/core/http/Url.h"
#endif
#include "mc/deps/core/memory/MemoryCategory.h"
#include "mc/deps/core/threading/AsyncBase.h"
#include "mc/deps/core/threading/AsyncStatus.h"
#include "mc/deps/core/threading/BackgroundTaskBase.h"
#include "mc/deps/core/threading/BackgroundTaskDetails.h"
#include "mc/deps/core/threading/IAsyncGetResult.h"
#include "mc/deps/core/threading/IAsyncInfo.h"
#include "mc/deps/core/threading/IAsyncResult.h"
#if defined(LL_PLAT_S)
#include "mc/deps/core/threading/SharedAsync.h"
#endif
#include "mc/deps/core/threading/TaskRunResult.h"
#if !defined(LL_PLAT_S)
#include "mc/deps/crypto/asymmetric/system/System.h"
#endif
#if !defined(LL_PLAT_A)
#include "mc/editor/services/playtest/SessionResult.h"
#endif
#if defined(LL_PLAT_S)
#include "mc/network/services/CachedAsyncRetry.h"
#include "mc/platform/Copyable.h"
#endif
#include "mc/platform/brstd/move_only_function.h"
#include "mc/world/level/FileArchiver.h"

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
namespace Bedrock::Services::gatherings::model { struct JoinResponseData; }
namespace Bedrock::Services::multiplayer::model { struct Party; }
#if !defined(LL_PLAT_S)
namespace Bedrock::Threading { struct CachedAsyncRetry; }
#endif
namespace Bedrock::Threading { template <typename T0> class Async; }
#if !defined(LL_PLAT_S)
namespace Bedrock::Threading { template <typename T0> class SharedAsync; }
#endif
namespace Json { class Value; }
namespace JsonRpc { class JsonRpcError; }
namespace PackCommand { struct PackCommandResult; }
namespace Safety { struct TextFilterResult; }
struct AsyncJoinAllow;
struct AsyncJoinDeny;
#if defined(LL_PLAT_S)
struct MinecraftServiceKeyInfo;
#endif
struct TaskStartInfo;
// clang-format on

template <typename T0, typename T1>
class BackgroundTask {};

template <>
class BackgroundTask<bool, bool> : public ::BackgroundTaskBase,
                                   public ::TaskDetails::BackgroundTaskDetails<bool, bool> {
public:
    // BackgroundTask<bool, bool> inner types declare
    // clang-format off
    struct CompletionHandlerInfo;
    // clang-format on

    // BackgroundTask<bool, bool> inner types define
#if !defined(LL_PLAT_A)
    using AsyncResultType = bool;
#endif

    using CompletionHandler = ::std::function<void(::Bedrock::Threading::IAsyncResult<bool> const&)>;

    using PredecessorHandle = ::Bedrock::Threading::SharedAsync<bool>;

    using TaskFunction = ::brstd::move_only_function<bool(bool)>;

    struct CompletionHandlerInfo {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<1, 1>                                        mUnkacea89;
        ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk6f7c94;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        CompletionHandlerInfo(
            ::Memory::MemoryCategory,
            ::std::function<void(::Bedrock::Threading::IAsyncResult<bool> const&)>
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
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)> mUnk1ff52f;
    ::ll::UntypedStorage<4, 4>                                       mUnk424ed6;
    ::ll::UntypedStorage<8, 24>                                      mUnka2bec2;
    ::ll::UntypedStorage<1, 1>                                       mUnk3987b3;
    ::ll::UntypedStorage<8, 16>                                      mUnk6bb00c;
    ::ll::UntypedStorage<8, 8>                                       mUnkb2db89;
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

    virtual void
    addOnComplete(::std::function<void(::Bedrock::Threading::IAsyncResult<bool> const&)> callback) /*override*/;

    virtual bool isReady() const /*override*/;

    virtual ::TaskRunResult run(::ITaskExecutionContext const* executionContext, bool isAsyncContext) /*override*/;

    virtual ::BackgroundTaskBase::DiagnosticInfo getDiagnosticInfo() const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI BackgroundTask(
        ::gsl::not_null<::IBackgroundTaskOwner*> group,
        ::TaskStartInfo const&                   startInfo,
        bool                                     isAsync,
        ::brstd::move_only_function<bool(bool)>  task
    );
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void _setPredecessor(::Bedrock::Threading::SharedAsync<bool> predecessor, bool linkCancellation);

    MCNAPI bool _tryTransitionTo(::TaskStatus newStatus, bool isRequest, bool predecessorCallback);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_C)
    BackgroundTask(
        ::gsl::not_null<::IBackgroundTaskOwner*> group,
        ::TaskStartInfo const&                   startInfo,
        bool                                     isAsync,
        ::brstd::move_only_function<bool(bool)>  task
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
    static ::std::shared_ptr<::BackgroundTask<bool, bool>> create(
        ::gsl::not_null<::IBackgroundTaskOwner*> group,
        ::TaskStartInfo const&                   startInfo,
        ::Bedrock::Threading::Async<bool>        predecessor,
        bool                                     isAsync,
        ::brstd::move_only_function<bool(bool)>  task
    );
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(
        ::gsl::not_null<::IBackgroundTaskOwner*> group,
        ::TaskStartInfo const&                   startInfo,
        bool                                     isAsync,
        ::brstd::move_only_function<bool(bool)>  task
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

    MCNAPI void $addOnComplete(::std::function<void(::Bedrock::Threading::IAsyncResult<bool> const&)> callback);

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
class BackgroundTask<bool, ::Bedrock::Result<void>>
: public ::BackgroundTaskBase, public ::TaskDetails::BackgroundTaskDetails<bool, ::Bedrock::Result<void>> {
public:
    // BackgroundTask<bool, Bedrock::Result<void, std::error_code>> inner types declare
    // clang-format off
    struct CompletionHandlerInfo;
    // clang-format on

    // BackgroundTask<bool, Bedrock::Result<void, std::error_code>> inner types define
#if !defined(LL_PLAT_A)
    using AsyncResultType = bool;
#endif

    using CompletionHandler = ::std::function<void(::Bedrock::Threading::IAsyncResult<bool> const&)>;

    using PredecessorHandle = ::Bedrock::Threading::SharedAsync<::Bedrock::Result<void>>;

    using TaskFunction = ::brstd::move_only_function<bool(::Bedrock::Result<void>)>;

    struct CompletionHandlerInfo {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<1, 1>                                        mUnk7aa112;
        ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk4dc710;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        CompletionHandlerInfo(
            ::Memory::MemoryCategory,
            ::std::function<void(::Bedrock::Threading::IAsyncResult<bool> const&)>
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
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)> mUnk33dcd3;
    ::ll::UntypedStorage<4, 4>                                       mUnk15b1df;
    ::ll::UntypedStorage<8, 24>                                      mUnke98021;
    ::ll::UntypedStorage<1, 1>                                       mUnkfd7df2;
    ::ll::UntypedStorage<8, 16>                                      mUnk4354b5;
    ::ll::UntypedStorage<8, 8>                                       mUnk1f1065;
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

    virtual void
    addOnComplete(::std::function<void(::Bedrock::Threading::IAsyncResult<bool> const&)> callback) /*override*/;

    virtual bool isReady() const /*override*/;

    virtual ::TaskRunResult run(::ITaskExecutionContext const* executionContext, bool isAsyncContext) /*override*/;

    virtual ::BackgroundTaskBase::DiagnosticInfo getDiagnosticInfo() const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI BackgroundTask(
        ::gsl::not_null<::IBackgroundTaskOwner*>                   group,
        ::TaskStartInfo const&                                     startInfo,
        bool                                                       isAsync,
        ::brstd::move_only_function<bool(::Bedrock::Result<void>)> task
    );
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void
    _setPredecessor(::Bedrock::Threading::SharedAsync<::Bedrock::Result<void>> predecessor, bool linkCancellation);

    MCNAPI bool _tryTransitionTo(::TaskStatus newStatus, bool isRequest, bool predecessorCallback);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_C)
    BackgroundTask(
        ::gsl::not_null<::IBackgroundTaskOwner*>                   group,
        ::TaskStartInfo const&                                     startInfo,
        bool                                                       isAsync,
        ::brstd::move_only_function<bool(::Bedrock::Result<void>)> task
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
    static ::std::shared_ptr<::BackgroundTask<bool, ::Bedrock::Result<void>>> create(
        ::gsl::not_null<::IBackgroundTaskOwner*>                   group,
        ::TaskStartInfo const&                                     startInfo,
        ::Bedrock::Threading::Async<::Bedrock::Result<void>>       predecessor,
        bool                                                       isAsync,
        ::brstd::move_only_function<bool(::Bedrock::Result<void>)> task
    );
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(
        ::gsl::not_null<::IBackgroundTaskOwner*>                   group,
        ::TaskStartInfo const&                                     startInfo,
        bool                                                       isAsync,
        ::brstd::move_only_function<bool(::Bedrock::Result<void>)> task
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

    MCNAPI void $addOnComplete(::std::function<void(::Bedrock::Threading::IAsyncResult<bool> const&)> callback);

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
class BackgroundTask<bool, void> : public ::BackgroundTaskBase,
                                   public ::TaskDetails::BackgroundTaskDetails<bool, void> {
public:
    // BackgroundTask<bool, void> inner types declare
    // clang-format off
    struct CompletionHandlerInfo;
    // clang-format on

    // BackgroundTask<bool, void> inner types define
#if !defined(LL_PLAT_A)
    using AsyncResultType = bool;
#endif

    using CompletionHandler = ::std::function<void(::Bedrock::Threading::IAsyncResult<bool> const&)>;

    using PredecessorHandle = ::Bedrock::Threading::SharedAsync<void>;

    using TaskFunction = ::brstd::move_only_function<bool()>;

    struct CompletionHandlerInfo {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<1, 1>                                        mUnk2dd5ee;
        ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk7282cd;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        CompletionHandlerInfo(
            ::Memory::MemoryCategory,
            ::std::function<void(::Bedrock::Threading::IAsyncResult<bool> const&)>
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
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)> mUnk5b978b;
    ::ll::UntypedStorage<4, 4>                                       mUnkaa7581;
    ::ll::UntypedStorage<8, 24>                                      mUnk42bcdd;
    ::ll::UntypedStorage<1, 1>                                       mUnka5e01d;
    ::ll::UntypedStorage<8, 16>                                      mUnk48bdda;
    ::ll::UntypedStorage<8, 8>                                       mUnkb27e20;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BackgroundTask() /*override*/;

    virtual ::Bedrock::Threading::AsyncStatus getStatus() const /*override*/;

    virtual ::std::error_code getError() const /*override*/;

    virtual void cancel() /*override*/;

    virtual void
    addOnComplete(::std::function<void(::Bedrock::Threading::IAsyncResult<bool> const&)> callback) /*override*/;

    virtual bool isReady() const /*override*/;

    virtual ::TaskRunResult run(::ITaskExecutionContext const* executionContext, bool isAsyncContext) /*override*/;

    virtual ::BackgroundTaskBase::DiagnosticInfo getDiagnosticInfo() const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI BackgroundTask(
        ::gsl::not_null<::IBackgroundTaskOwner*> group,
        ::TaskStartInfo const&                   startInfo,
        bool                                     isAsync,
        ::brstd::move_only_function<bool()>      task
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
        ::gsl::not_null<::IBackgroundTaskOwner*> group,
        ::TaskStartInfo const&                   startInfo,
        bool                                     isAsync,
        ::brstd::move_only_function<bool()>      task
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
    static ::std::shared_ptr<::BackgroundTask<bool, void>> create(
        ::gsl::not_null<::IBackgroundTaskOwner*> group,
        ::TaskStartInfo const&                   startInfo,
        ::Bedrock::Threading::Async<void>        predecessor,
        bool                                     isAsync,
        ::brstd::move_only_function<bool()>      task
    );
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::gsl::not_null<::IBackgroundTaskOwner*> group,
        ::TaskStartInfo const&                   startInfo,
        bool                                     isAsync,
        ::brstd::move_only_function<bool()>      task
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

    MCNAPI void $addOnComplete(::std::function<void(::Bedrock::Threading::IAsyncResult<bool> const&)> callback);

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
class BackgroundTask<
    ::Bedrock::Result<::Bedrock::Services::gatherings::model::JoinResponseData, ::Bedrock::Services::ServiceError>,
    ::Bedrock::Http::Response>
: public ::BackgroundTaskBase,
  public ::TaskDetails::BackgroundTaskDetails<
      ::Bedrock::Result<::Bedrock::Services::gatherings::model::JoinResponseData, ::Bedrock::Services::ServiceError>,
      ::Bedrock::Http::Response> {
public:
    // BackgroundTask<Bedrock::Result<Bedrock::Services::gatherings::model::JoinResponseData,
    // Bedrock::Services::ServiceError>, Bedrock::Http::Response> inner types declare
    // clang-format off
    struct CompletionHandlerInfo;
    // clang-format on

    // BackgroundTask<Bedrock::Result<Bedrock::Services::gatherings::model::JoinResponseData,
    // Bedrock::Services::ServiceError>, Bedrock::Http::Response> inner types define
#if !defined(LL_PLAT_A)
    using AsyncResultType =
        ::Bedrock::Result<::Bedrock::Services::gatherings::model::JoinResponseData, ::Bedrock::Services::ServiceError>;
#endif

    using CompletionHandler = ::std::function<void(::Bedrock::Threading::IAsyncResult<::Bedrock::Result<
                                                       ::Bedrock::Services::gatherings::model::JoinResponseData,
                                                       ::Bedrock::Services::ServiceError>> const&)>;

    using PredecessorHandle = ::Bedrock::Threading::SharedAsync<::Bedrock::Http::Response>;

    using TaskFunction = ::brstd::move_only_function<
        ::Bedrock::Result<::Bedrock::Services::gatherings::model::JoinResponseData, ::Bedrock::Services::ServiceError>(
            ::Bedrock::Http::Response
        )>;

    struct CompletionHandlerInfo {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<1, 1>                                        mUnk1e8bc5;
        ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk59e755;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        CompletionHandlerInfo(
            ::Memory::MemoryCategory,
            ::std::function<void(::Bedrock::Threading::IAsyncResult<::Bedrock::Result<
                                     ::Bedrock::Services::gatherings::model::JoinResponseData,
                                     ::Bedrock::Services::ServiceError>> const&)>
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
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)> mUnkcd5b6c;
    ::ll::UntypedStorage<4, 4>                                       mUnkd2d346;
    ::ll::UntypedStorage<8, 24>                                      mUnk4158d3;
    ::ll::UntypedStorage<1, 1>                                       mUnkd9eb64;
    ::ll::UntypedStorage<8, 16>                                      mUnkb5bdb0;
    ::ll::UntypedStorage<8, 8>                                       mUnk83375c;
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
        ::std::function<void(::Bedrock::Threading::IAsyncResult<::Bedrock::Result<
                                 ::Bedrock::Services::gatherings::model::JoinResponseData,
                                 ::Bedrock::Services::ServiceError>> const&)> callback
    ) /*override*/;

    virtual bool isReady() const /*override*/;

    virtual ::TaskRunResult run(::ITaskExecutionContext const* executionContext, bool isAsyncContext) /*override*/;

    virtual ::BackgroundTaskBase::DiagnosticInfo getDiagnosticInfo() const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI bool _tryTransitionTo(::TaskStatus newStatus, bool isRequest, bool predecessorCallback);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BackgroundTask(
        ::gsl::not_null<::IBackgroundTaskOwner*>,
        ::TaskStartInfo const&,
        bool,
        ::brstd::move_only_function<::Bedrock::Result<
            ::Bedrock::Services::gatherings::model::JoinResponseData,
            ::Bedrock::Services::ServiceError>(::Bedrock::Http::Response)>
    );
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
        shared_ptr<::BackgroundTask<::Bedrock::Result<::Bedrock::Services::gatherings::model::JoinResponseData, ::Bedrock::Services::ServiceError>, ::Bedrock::Http::Response>> create(
            ::gsl::not_null<::IBackgroundTaskOwner*>                           group,
            ::TaskStartInfo const&                                             startInfo,
            ::Bedrock::Threading::Async<::Bedrock::Http::Response>             predecessor,
            bool                                                               isAsync,
            ::brstd::move_only_function<::Bedrock::Result<
                ::Bedrock::Services::gatherings::model::JoinResponseData,
                ::Bedrock::Services::ServiceError>(::Bedrock::Http::Response)> task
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
#if !defined(LL_PLAT_S)
    MCNAPI ::Bedrock::Threading::AsyncStatus $getStatus() const;

    MCNAPI ::std::error_code $getError() const;

    MCNAPI void $cancel();

    MCNAPI void $addOnComplete(
        ::std::function<void(::Bedrock::Threading::IAsyncResult<::Bedrock::Result<
                                 ::Bedrock::Services::gatherings::model::JoinResponseData,
                                 ::Bedrock::Services::ServiceError>> const&)> callback
    );

    MCNAPI bool $isReady() const;

    MCNAPI ::TaskRunResult $run(::ITaskExecutionContext const* executionContext, bool isAsyncContext);

    MCNAPI ::BackgroundTaskBase::DiagnosticInfo $getDiagnosticInfo() const;
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForIAsyncGetResult();

    MCNAPI static void** $vftableForBackgroundTaskDetails();
#endif
    // NOLINTEND
};

template <>
class BackgroundTask<
    ::Bedrock::Result<::Bedrock::Services::multiplayer::model::Party, ::Bedrock::Services::ServiceError>,
    ::Bedrock::Http::Response>
: public ::BackgroundTaskBase,
  public ::TaskDetails::BackgroundTaskDetails<
      ::Bedrock::Result<::Bedrock::Services::multiplayer::model::Party, ::Bedrock::Services::ServiceError>,
      ::Bedrock::Http::Response> {
public:
    // BackgroundTask<Bedrock::Result<Bedrock::Services::multiplayer::model::Party, Bedrock::Services::ServiceError>,
    // Bedrock::Http::Response> inner types declare
    // clang-format off
    struct CompletionHandlerInfo;
    // clang-format on

    // BackgroundTask<Bedrock::Result<Bedrock::Services::multiplayer::model::Party, Bedrock::Services::ServiceError>,
    // Bedrock::Http::Response> inner types define
#if !defined(LL_PLAT_A)
    using AsyncResultType =
        ::Bedrock::Result<::Bedrock::Services::multiplayer::model::Party, ::Bedrock::Services::ServiceError>;
#endif

    using CompletionHandler = ::std::function<void(
        ::Bedrock::Threading::IAsyncResult<
            ::Bedrock::Result<::Bedrock::Services::multiplayer::model::Party, ::Bedrock::Services::ServiceError>> const&
    )>;

    using PredecessorHandle = ::Bedrock::Threading::SharedAsync<::Bedrock::Http::Response>;

    using TaskFunction = ::brstd::move_only_function<
        ::Bedrock::Result<::Bedrock::Services::multiplayer::model::Party, ::Bedrock::Services::ServiceError>(
            ::Bedrock::Http::Response
        )>;

    struct CompletionHandlerInfo {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<1, 1>                                        mUnk6cfa1c;
        ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk7e18ac;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        CompletionHandlerInfo(
            ::Memory::MemoryCategory,
            ::std::function<void(::Bedrock::Threading::IAsyncResult<::Bedrock::Result<
                                     ::Bedrock::Services::multiplayer::model::Party,
                                     ::Bedrock::Services::ServiceError>> const&)>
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
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)> mUnk2f8bfb;
    ::ll::UntypedStorage<4, 4>                                       mUnkd8ae78;
    ::ll::UntypedStorage<8, 24>                                      mUnke28c4f;
    ::ll::UntypedStorage<1, 1>                                       mUnk7b4f03;
    ::ll::UntypedStorage<8, 16>                                      mUnk470227;
    ::ll::UntypedStorage<8, 8>                                       mUnk8aeb25;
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
        ::std::function<void(::Bedrock::Threading::IAsyncResult<::Bedrock::Result<
                                 ::Bedrock::Services::multiplayer::model::Party,
                                 ::Bedrock::Services::ServiceError>> const&)> callback
    ) /*override*/;

    virtual bool isReady() const /*override*/;

    virtual ::TaskRunResult run(::ITaskExecutionContext const* executionContext, bool isAsyncContext) /*override*/;

    virtual ::BackgroundTaskBase::DiagnosticInfo getDiagnosticInfo() const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI bool _tryTransitionTo(::TaskStatus newStatus, bool isRequest, bool predecessorCallback);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BackgroundTask(
        ::gsl::not_null<::IBackgroundTaskOwner*>,
        ::TaskStartInfo const&,
        bool,
        ::brstd::move_only_function<
            ::Bedrock::Result<::Bedrock::Services::multiplayer::model::Party, ::Bedrock::Services::ServiceError>(
                ::Bedrock::Http::Response
            )>
    );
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
        shared_ptr<::BackgroundTask<::Bedrock::Result<::Bedrock::Services::multiplayer::model::Party, ::Bedrock::Services::ServiceError>, ::Bedrock::Http::Response>> create(
            ::gsl::not_null<::IBackgroundTaskOwner*>               group,
            ::TaskStartInfo const&                                 startInfo,
            ::Bedrock::Threading::Async<::Bedrock::Http::Response> predecessor,
            bool                                                   isAsync,
            ::brstd::move_only_function<
                ::Bedrock::Result<::Bedrock::Services::multiplayer::model::Party, ::Bedrock::Services::ServiceError>(
                    ::Bedrock::Http::Response
                )> task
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
#if !defined(LL_PLAT_S)
    MCNAPI ::Bedrock::Threading::AsyncStatus $getStatus() const;

    MCNAPI ::std::error_code $getError() const;

    MCNAPI void $cancel();

    MCNAPI void $addOnComplete(
        ::std::function<void(::Bedrock::Threading::IAsyncResult<::Bedrock::Result<
                                 ::Bedrock::Services::multiplayer::model::Party,
                                 ::Bedrock::Services::ServiceError>> const&)> callback
    );

    MCNAPI bool $isReady() const;

    MCNAPI ::TaskRunResult $run(::ITaskExecutionContext const* executionContext, bool isAsyncContext);

    MCNAPI ::BackgroundTaskBase::DiagnosticInfo $getDiagnosticInfo() const;
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForIAsyncGetResult();

    MCNAPI static void** $vftableForBackgroundTaskDetails();
#endif
    // NOLINTEND
};

template <>
class BackgroundTask<::Bedrock::Result<void, ::JsonRpc::JsonRpcError>, ::Bedrock::Result<void>>
: public ::BackgroundTaskBase,
  public ::TaskDetails::
      BackgroundTaskDetails<::Bedrock::Result<void, ::JsonRpc::JsonRpcError>, ::Bedrock::Result<void>> {
public:
    // BackgroundTask<Bedrock::Result<void, JsonRpc::JsonRpcError>, Bedrock::Result<void, std::error_code>> inner types
    // declare
    // clang-format off
    struct CompletionHandlerInfo;
    // clang-format on

    // BackgroundTask<Bedrock::Result<void, JsonRpc::JsonRpcError>, Bedrock::Result<void, std::error_code>> inner types
    // define
#if !defined(LL_PLAT_A)
    using AsyncResultType = ::Bedrock::Result<void, ::JsonRpc::JsonRpcError>;
#endif

    using CompletionHandler = ::std::function<
        void(::Bedrock::Threading::IAsyncResult<::Bedrock::Result<void, ::JsonRpc::JsonRpcError>> const&)>;

    using PredecessorHandle = ::Bedrock::Threading::SharedAsync<::Bedrock::Result<void>>;

    using TaskFunction =
        ::brstd::move_only_function<::Bedrock::Result<void, ::JsonRpc::JsonRpcError>(::Bedrock::Result<void>)>;

    struct CompletionHandlerInfo {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<1, 1>                                        mUnk400937;
        ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk707e79;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        CompletionHandlerInfo(
            ::Memory::MemoryCategory,
            ::std::function<
                void(::Bedrock::Threading::IAsyncResult<::Bedrock::Result<void, ::JsonRpc::JsonRpcError>> const&)>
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
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)> mUnk2673fd;
    ::ll::UntypedStorage<4, 4>                                       mUnk1907e2;
    ::ll::UntypedStorage<8, 24>                                      mUnk51756a;
    ::ll::UntypedStorage<1, 1>                                       mUnk83db66;
    ::ll::UntypedStorage<8, 16>                                      mUnka5d1dd;
    ::ll::UntypedStorage<8, 8>                                       mUnkc9f1e8;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BackgroundTask() /*override*/;

    virtual ::Bedrock::Threading::AsyncStatus getStatus() const /*override*/;

    virtual ::std::error_code getError() const /*override*/;

    virtual void cancel() /*override*/;

    virtual void addOnComplete(
        ::std::function<
            void(::Bedrock::Threading::IAsyncResult<::Bedrock::Result<void, ::JsonRpc::JsonRpcError>> const&)> callback
    ) /*override*/;

    virtual bool isReady() const /*override*/;

    virtual ::TaskRunResult run(::ITaskExecutionContext const* executionContext, bool isAsyncContext) /*override*/;

    virtual ::BackgroundTaskBase::DiagnosticInfo getDiagnosticInfo() const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI BackgroundTask(
        ::gsl::not_null<::IBackgroundTaskOwner*> group,
        ::TaskStartInfo const&                   startInfo,
        bool                                     isAsync,
        ::brstd::move_only_function<::Bedrock::Result<void, ::JsonRpc::JsonRpcError>(::Bedrock::Result<void>)> task
    );
#endif

    MCNAPI void
    _setPredecessor(::Bedrock::Threading::SharedAsync<::Bedrock::Result<void>> predecessor, bool linkCancellation);

    MCNAPI bool _tryTransitionTo(::TaskStatus newStatus, bool isRequest, bool predecessorCallback);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    BackgroundTask(
        ::gsl::not_null<::IBackgroundTaskOwner*> group,
        ::TaskStartInfo const&                   startInfo,
        bool                                     isAsync,
        ::brstd::move_only_function<::Bedrock::Result<void, ::JsonRpc::JsonRpcError>(::Bedrock::Result<void>)> task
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
    static ::std::
        shared_ptr<::BackgroundTask<::Bedrock::Result<void, ::JsonRpc::JsonRpcError>, ::Bedrock::Result<void>>> create(
            ::gsl::not_null<::IBackgroundTaskOwner*>             group,
            ::TaskStartInfo const&                               startInfo,
            ::Bedrock::Threading::Async<::Bedrock::Result<void>> predecessor,
            bool                                                 isAsync,
            ::brstd::move_only_function<::Bedrock::Result<void, ::JsonRpc::JsonRpcError>(::Bedrock::Result<void>)> task
        );
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::gsl::not_null<::IBackgroundTaskOwner*> group,
        ::TaskStartInfo const&                   startInfo,
        bool                                     isAsync,
        ::brstd::move_only_function<::Bedrock::Result<void, ::JsonRpc::JsonRpcError>(::Bedrock::Result<void>)> task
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

    MCNAPI void $addOnComplete(
        ::std::function<
            void(::Bedrock::Threading::IAsyncResult<::Bedrock::Result<void, ::JsonRpc::JsonRpcError>> const&)> callback
    );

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
class BackgroundTask<::Bedrock::Threading::Async<bool>, bool>
: public ::BackgroundTaskBase, public ::TaskDetails::BackgroundTaskDetails<::Bedrock::Threading::Async<bool>, bool> {
public:
    // BackgroundTask<Bedrock::Threading::Async<bool>, bool> inner types declare
    // clang-format off
    struct CompletionHandlerInfo;
    // clang-format on

    // BackgroundTask<Bedrock::Threading::Async<bool>, bool> inner types define
#if !defined(LL_PLAT_A)
    using AsyncResultType = ::Bedrock::Threading::Async<bool>;
#endif

    using CompletionHandler =
        ::std::function<void(::Bedrock::Threading::IAsyncResult<::Bedrock::Threading::Async<bool>> const&)>;

    using PredecessorHandle = ::Bedrock::Threading::SharedAsync<bool>;

    using TaskFunction = ::brstd::move_only_function<::Bedrock::Threading::Async<bool>(bool)>;

    struct CompletionHandlerInfo {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<1, 1>                                        mUnk15e832;
        ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnkae84d8;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        CompletionHandlerInfo(
            ::Memory::MemoryCategory,
            ::std::function<void(::Bedrock::Threading::IAsyncResult<::Bedrock::Threading::Async<bool>> const&)>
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
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)> mUnk47be21;
    ::ll::UntypedStorage<4, 4>                                       mUnkbace6b;
    ::ll::UntypedStorage<8, 24>                                      mUnk23b671;
    ::ll::UntypedStorage<1, 1>                                       mUnk35a7d8;
    ::ll::UntypedStorage<8, 16>                                      mUnkc240aa;
    ::ll::UntypedStorage<8, 8>                                       mUnke8a65b;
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
        ::std::function<void(::Bedrock::Threading::IAsyncResult<::Bedrock::Threading::Async<bool>> const&)> callback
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
        ::gsl::not_null<::IBackgroundTaskOwner*>                             group,
        ::TaskStartInfo const&                                               startInfo,
        bool                                                                 isAsync,
        ::brstd::move_only_function<::Bedrock::Threading::Async<bool>(bool)> task
    );
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void _setPredecessor(::Bedrock::Threading::SharedAsync<bool> predecessor, bool linkCancellation);

    MCNAPI bool _tryTransitionTo(::TaskStatus newStatus, bool isRequest, bool predecessorCallback);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_C)
    BackgroundTask(
        ::gsl::not_null<::IBackgroundTaskOwner*>                             group,
        ::TaskStartInfo const&                                               startInfo,
        bool                                                                 isAsync,
        ::brstd::move_only_function<::Bedrock::Threading::Async<bool>(bool)> task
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
    static ::std::shared_ptr<::BackgroundTask<::Bedrock::Threading::Async<bool>, bool>> create(
        ::gsl::not_null<::IBackgroundTaskOwner*>                             group,
        ::TaskStartInfo const&                                               startInfo,
        ::Bedrock::Threading::Async<bool>                                    predecessor,
        bool                                                                 isAsync,
        ::brstd::move_only_function<::Bedrock::Threading::Async<bool>(bool)> task
    );
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(
        ::gsl::not_null<::IBackgroundTaskOwner*>                             group,
        ::TaskStartInfo const&                                               startInfo,
        bool                                                                 isAsync,
        ::brstd::move_only_function<::Bedrock::Threading::Async<bool>(bool)> task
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
        ::std::function<void(::Bedrock::Threading::IAsyncResult<::Bedrock::Threading::Async<bool>> const&)> callback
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
class BackgroundTask<::Bedrock::Threading::Async<bool>, void>
: public ::BackgroundTaskBase, public ::TaskDetails::BackgroundTaskDetails<::Bedrock::Threading::Async<bool>, void> {
public:
    // BackgroundTask<Bedrock::Threading::Async<bool>, void> inner types declare
    // clang-format off
    struct CompletionHandlerInfo;
    // clang-format on

    // BackgroundTask<Bedrock::Threading::Async<bool>, void> inner types define
#if !defined(LL_PLAT_A)
    using AsyncResultType = ::Bedrock::Threading::Async<bool>;
#endif

    using CompletionHandler =
        ::std::function<void(::Bedrock::Threading::IAsyncResult<::Bedrock::Threading::Async<bool>> const&)>;

    using PredecessorHandle = ::Bedrock::Threading::SharedAsync<void>;

    using TaskFunction = ::brstd::move_only_function<::Bedrock::Threading::Async<bool>()>;

    struct CompletionHandlerInfo {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<1, 1>                                        mUnk1d6ee8;
        ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk961e18;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        CompletionHandlerInfo(
            ::Memory::MemoryCategory,
            ::std::function<void(::Bedrock::Threading::IAsyncResult<::Bedrock::Threading::Async<bool>> const&)>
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
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)> mUnke907a1;
    ::ll::UntypedStorage<4, 4>                                       mUnkc249ef;
    ::ll::UntypedStorage<8, 24>                                      mUnkacf6d8;
    ::ll::UntypedStorage<1, 1>                                       mUnkac59f1;
    ::ll::UntypedStorage<8, 16>                                      mUnk9b1b76;
    ::ll::UntypedStorage<8, 8>                                       mUnk3bcce8;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BackgroundTask() /*override*/;

    virtual ::Bedrock::Threading::AsyncStatus getStatus() const /*override*/;

    virtual ::std::error_code getError() const /*override*/;

    virtual void cancel() /*override*/;

    virtual void addOnComplete(
        ::std::function<void(::Bedrock::Threading::IAsyncResult<::Bedrock::Threading::Async<bool>> const&)> callback
    ) /*override*/;

    virtual bool isReady() const /*override*/;

    virtual ::TaskRunResult run(::ITaskExecutionContext const* executionContext, bool isAsyncContext) /*override*/;

    virtual ::BackgroundTaskBase::DiagnosticInfo getDiagnosticInfo() const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI BackgroundTask(
        ::gsl::not_null<::IBackgroundTaskOwner*>                         group,
        ::TaskStartInfo const&                                           startInfo,
        bool                                                             isAsync,
        ::brstd::move_only_function<::Bedrock::Threading::Async<bool>()> task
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
        ::gsl::not_null<::IBackgroundTaskOwner*>                         group,
        ::TaskStartInfo const&                                           startInfo,
        bool                                                             isAsync,
        ::brstd::move_only_function<::Bedrock::Threading::Async<bool>()> task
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
    static ::std::shared_ptr<::BackgroundTask<::Bedrock::Threading::Async<bool>, void>> create(
        ::gsl::not_null<::IBackgroundTaskOwner*>                         group,
        ::TaskStartInfo const&                                           startInfo,
        ::Bedrock::Threading::Async<void>                                predecessor,
        bool                                                             isAsync,
        ::brstd::move_only_function<::Bedrock::Threading::Async<bool>()> task
    );
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::gsl::not_null<::IBackgroundTaskOwner*>                         group,
        ::TaskStartInfo const&                                           startInfo,
        bool                                                             isAsync,
        ::brstd::move_only_function<::Bedrock::Threading::Async<bool>()> task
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

    MCNAPI void $addOnComplete(
        ::std::function<void(::Bedrock::Threading::IAsyncResult<::Bedrock::Threading::Async<bool>> const&)> callback
    );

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
class BackgroundTask<::Bedrock::Threading::Async<::Bedrock::Http::Response>, void>
: public ::BackgroundTaskBase,
  public ::TaskDetails::BackgroundTaskDetails<::Bedrock::Threading::Async<::Bedrock::Http::Response>, void> {
public:
    // BackgroundTask<Bedrock::Threading::Async<Bedrock::Http::Response>, void> inner types declare
    // clang-format off
    struct CompletionHandlerInfo;
    // clang-format on

    // BackgroundTask<Bedrock::Threading::Async<Bedrock::Http::Response>, void> inner types define
#if !defined(LL_PLAT_A)
    using AsyncResultType = ::Bedrock::Threading::Async<::Bedrock::Http::Response>;
#endif

    using CompletionHandler = ::std::function<
        void(::Bedrock::Threading::IAsyncResult<::Bedrock::Threading::Async<::Bedrock::Http::Response>> const&)>;

    using PredecessorHandle = ::Bedrock::Threading::SharedAsync<void>;

    using TaskFunction = ::brstd::move_only_function<::Bedrock::Threading::Async<::Bedrock::Http::Response>()>;

    struct CompletionHandlerInfo {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<1, 1>                                        mUnk931cbd;
        ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnkf8caf8;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        CompletionHandlerInfo(
            ::Memory::MemoryCategory,
            ::std::function<
                void(::Bedrock::Threading::IAsyncResult<::Bedrock::Threading::Async<::Bedrock::Http::Response>> const&)>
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
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)> mUnkda55e8;
    ::ll::UntypedStorage<4, 4>                                       mUnk3121a1;
    ::ll::UntypedStorage<8, 24>                                      mUnkcc7858;
    ::ll::UntypedStorage<1, 1>                                       mUnkcf2c54;
    ::ll::UntypedStorage<8, 16>                                      mUnkd197ca;
    ::ll::UntypedStorage<8, 8>                                       mUnkd25ef3;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BackgroundTask() /*override*/;

    virtual ::Bedrock::Threading::AsyncStatus getStatus() const /*override*/;

    virtual ::std::error_code getError() const /*override*/;

    virtual void cancel() /*override*/;

    virtual void addOnComplete(
        ::std::function<
            void(::Bedrock::Threading::IAsyncResult<::Bedrock::Threading::Async<::Bedrock::Http::Response>> const&)>
            callback
    ) /*override*/;

    virtual bool isReady() const /*override*/;

    virtual ::TaskRunResult run(::ITaskExecutionContext const* executionContext, bool isAsyncContext) /*override*/;

    virtual ::BackgroundTaskBase::DiagnosticInfo getDiagnosticInfo() const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI BackgroundTask(
        ::gsl::not_null<::IBackgroundTaskOwner*>                                              group,
        ::TaskStartInfo const&                                                                startInfo,
        bool                                                                                  isAsync,
        ::brstd::move_only_function<::Bedrock::Threading::Async<::Bedrock::Http::Response>()> task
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
        ::gsl::not_null<::IBackgroundTaskOwner*>                                              group,
        ::TaskStartInfo const&                                                                startInfo,
        bool                                                                                  isAsync,
        ::brstd::move_only_function<::Bedrock::Threading::Async<::Bedrock::Http::Response>()> task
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
    static ::std::shared_ptr<::BackgroundTask<::Bedrock::Threading::Async<::Bedrock::Http::Response>, void>> create(
        ::gsl::not_null<::IBackgroundTaskOwner*>                                              group,
        ::TaskStartInfo const&                                                                startInfo,
        ::Bedrock::Threading::Async<void>                                                     predecessor,
        bool                                                                                  isAsync,
        ::brstd::move_only_function<::Bedrock::Threading::Async<::Bedrock::Http::Response>()> task
    );
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::gsl::not_null<::IBackgroundTaskOwner*>                                              group,
        ::TaskStartInfo const&                                                                startInfo,
        bool                                                                                  isAsync,
        ::brstd::move_only_function<::Bedrock::Threading::Async<::Bedrock::Http::Response>()> task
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

    MCNAPI void $addOnComplete(
        ::std::function<
            void(::Bedrock::Threading::IAsyncResult<::Bedrock::Threading::Async<::Bedrock::Http::Response>> const&)>
            callback
    );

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
class BackgroundTask<
    ::Bedrock::Threading::Async<::Bedrock::Result<::Json::Value, ::JsonRpc::JsonRpcError>>,
    ::Bedrock::Result<void, ::JsonRpc::JsonRpcError>>
: public ::BackgroundTaskBase,
  public ::TaskDetails::BackgroundTaskDetails<
      ::Bedrock::Threading::Async<::Bedrock::Result<::Json::Value, ::JsonRpc::JsonRpcError>>,
      ::Bedrock::Result<void, ::JsonRpc::JsonRpcError>> {
public:
    // BackgroundTask<Bedrock::Threading::Async<Bedrock::Result<Json::Value, JsonRpc::JsonRpcError>>,
    // Bedrock::Result<void, JsonRpc::JsonRpcError>> inner types declare
    // clang-format off
    struct CompletionHandlerInfo;
    // clang-format on

    // BackgroundTask<Bedrock::Threading::Async<Bedrock::Result<Json::Value, JsonRpc::JsonRpcError>>,
    // Bedrock::Result<void, JsonRpc::JsonRpcError>> inner types define
#if !defined(LL_PLAT_A)
    using AsyncResultType = ::Bedrock::Threading::Async<::Bedrock::Result<::Json::Value, ::JsonRpc::JsonRpcError>>;
#endif

    using CompletionHandler =
        ::std::function<void(::Bedrock::Threading::IAsyncResult<::Bedrock::Threading::Async<
                                 ::Bedrock::Result<::Json::Value, ::JsonRpc::JsonRpcError>>> const&)>;

    using PredecessorHandle = ::Bedrock::Threading::SharedAsync<::Bedrock::Result<void, ::JsonRpc::JsonRpcError>>;

    using TaskFunction = ::brstd::move_only_function<::Bedrock::Threading::Async<
        ::Bedrock::Result<::Json::Value, ::JsonRpc::JsonRpcError>>(::Bedrock::Result<void, ::JsonRpc::JsonRpcError>)>;

    struct CompletionHandlerInfo {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<1, 1>                                        mUnkeba6a9;
        ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk6b0fec;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        CompletionHandlerInfo(
            ::Memory::MemoryCategory,
            ::std::function<void(::Bedrock::Threading::IAsyncResult<::Bedrock::Threading::Async<
                                     ::Bedrock::Result<::Json::Value, ::JsonRpc::JsonRpcError>>> const&)>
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
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)> mUnkc46eb6;
    ::ll::UntypedStorage<4, 4>                                       mUnk329886;
    ::ll::UntypedStorage<8, 24>                                      mUnkf4b16d;
    ::ll::UntypedStorage<1, 1>                                       mUnk35539c;
    ::ll::UntypedStorage<8, 16>                                      mUnkef2760;
    ::ll::UntypedStorage<8, 8>                                       mUnkd4bf59;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BackgroundTask() /*override*/;

    virtual ::Bedrock::Threading::AsyncStatus getStatus() const /*override*/;

    virtual ::std::error_code getError() const /*override*/;

    virtual void cancel() /*override*/;

    virtual void addOnComplete(
        ::std::function<void(::Bedrock::Threading::IAsyncResult<::Bedrock::Threading::Async<
                                 ::Bedrock::Result<::Json::Value, ::JsonRpc::JsonRpcError>>> const&)> callback
    ) /*override*/;

    virtual bool isReady() const /*override*/;

    virtual ::TaskRunResult run(::ITaskExecutionContext const* executionContext, bool isAsyncContext) /*override*/;

    virtual ::BackgroundTaskBase::DiagnosticInfo getDiagnosticInfo() const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI BackgroundTask(
        ::gsl::not_null<::IBackgroundTaskOwner*> group,
        ::TaskStartInfo const&                   startInfo,
        bool                                     isAsync,
        ::brstd::move_only_function<
            ::Bedrock::Threading::Async<::Bedrock::Result<::Json::Value, ::JsonRpc::JsonRpcError>>(
                ::Bedrock::Result<void, ::JsonRpc::JsonRpcError>
            )> task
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
        ::gsl::not_null<::IBackgroundTaskOwner*> group,
        ::TaskStartInfo const&                   startInfo,
        bool                                     isAsync,
        ::brstd::move_only_function<
            ::Bedrock::Threading::Async<::Bedrock::Result<::Json::Value, ::JsonRpc::JsonRpcError>>(
                ::Bedrock::Result<void, ::JsonRpc::JsonRpcError>
            )> task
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
    static ::std::
        shared_ptr<::BackgroundTask<::Bedrock::Threading::Async<::Bedrock::Result<::Json::Value, ::JsonRpc::JsonRpcError>>, ::Bedrock::Result<void, ::JsonRpc::JsonRpcError>>> create(
            ::gsl::not_null<::IBackgroundTaskOwner*>                                      group,
            ::TaskStartInfo const&                                                        startInfo,
            ::Bedrock::Threading::Async<::Bedrock::Result<void, ::JsonRpc::JsonRpcError>> predecessor,
            bool                                                                          isAsync,
            ::brstd::move_only_function<
                ::Bedrock::Threading::Async<::Bedrock::Result<::Json::Value, ::JsonRpc::JsonRpcError>>(
                    ::Bedrock::Result<void, ::JsonRpc::JsonRpcError>
                )> task
        );
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::gsl::not_null<::IBackgroundTaskOwner*> group,
        ::TaskStartInfo const&                   startInfo,
        bool                                     isAsync,
        ::brstd::move_only_function<
            ::Bedrock::Threading::Async<::Bedrock::Result<::Json::Value, ::JsonRpc::JsonRpcError>>(
                ::Bedrock::Result<void, ::JsonRpc::JsonRpcError>
            )> task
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

    MCNAPI void $addOnComplete(
        ::std::function<void(::Bedrock::Threading::IAsyncResult<::Bedrock::Threading::Async<
                                 ::Bedrock::Result<::Json::Value, ::JsonRpc::JsonRpcError>>> const&)> callback
    );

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
class BackgroundTask<
    ::Bedrock::Threading::Async<
        ::Bedrock::Result<::Bedrock::Services::gatherings::model::JoinResponseData, ::Bedrock::Services::ServiceError>>,
    ::Bedrock::Http::Url> : public ::BackgroundTaskBase,
                            public ::TaskDetails::BackgroundTaskDetails<
                                ::Bedrock::Threading::Async<::Bedrock::Result<
                                    ::Bedrock::Services::gatherings::model::JoinResponseData,
                                    ::Bedrock::Services::ServiceError>>,
                                ::Bedrock::Http::Url> {
public:
    // BackgroundTask<Bedrock::Threading::Async<Bedrock::Result<Bedrock::Services::gatherings::model::JoinResponseData,
    // Bedrock::Services::ServiceError>>, Bedrock::Http::Url> inner types declare
    // clang-format off
    struct CompletionHandlerInfo;
    // clang-format on

    // BackgroundTask<Bedrock::Threading::Async<Bedrock::Result<Bedrock::Services::gatherings::model::JoinResponseData,
    // Bedrock::Services::ServiceError>>, Bedrock::Http::Url> inner types define
#if !defined(LL_PLAT_A)
    using AsyncResultType = ::Bedrock::Threading::Async<
        ::Bedrock::Result<::Bedrock::Services::gatherings::model::JoinResponseData, ::Bedrock::Services::ServiceError>>;
#endif

    using CompletionHandler =
        ::std::function<void(::Bedrock::Threading::IAsyncResult<::Bedrock::Threading::Async<::Bedrock::Result<
                                 ::Bedrock::Services::gatherings::model::JoinResponseData,
                                 ::Bedrock::Services::ServiceError>>> const&)>;

    using PredecessorHandle = ::Bedrock::Threading::SharedAsync<::Bedrock::Http::Url>;

    using TaskFunction = ::brstd::move_only_function<::Bedrock::Threading::Async<
        ::Bedrock::Result<::Bedrock::Services::gatherings::model::JoinResponseData, ::Bedrock::Services::ServiceError>>(
        ::Bedrock::Http::Url
    )>;

    struct CompletionHandlerInfo {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<1, 1>                                        mUnk5f80e1;
        ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk1e9eac;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        CompletionHandlerInfo(
            ::Memory::MemoryCategory,
            ::std::function<void(::Bedrock::Threading::IAsyncResult<::Bedrock::Threading::Async<::Bedrock::Result<
                                     ::Bedrock::Services::gatherings::model::JoinResponseData,
                                     ::Bedrock::Services::ServiceError>>> const&)>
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
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)> mUnkcf4990;
    ::ll::UntypedStorage<4, 4>                                       mUnk7b38e9;
    ::ll::UntypedStorage<8, 24>                                      mUnk299545;
    ::ll::UntypedStorage<1, 1>                                       mUnk7e38af;
    ::ll::UntypedStorage<8, 16>                                      mUnk778e5a;
    ::ll::UntypedStorage<8, 8>                                       mUnkc0a2af;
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
        ::std::function<void(::Bedrock::Threading::IAsyncResult<::Bedrock::Threading::Async<::Bedrock::Result<
                                 ::Bedrock::Services::gatherings::model::JoinResponseData,
                                 ::Bedrock::Services::ServiceError>>> const&)> callback
    ) /*override*/;

    virtual bool isReady() const /*override*/;

    virtual ::TaskRunResult run(::ITaskExecutionContext const* executionContext, bool isAsyncContext) /*override*/;

    virtual ::BackgroundTaskBase::DiagnosticInfo getDiagnosticInfo() const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI bool _tryTransitionTo(::TaskStatus newStatus, bool isRequest, bool predecessorCallback);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BackgroundTask(
        ::gsl::not_null<::IBackgroundTaskOwner*>,
        ::TaskStartInfo const&,
        bool,
        ::brstd::move_only_function<::Bedrock::Threading::Async<::Bedrock::Result<
            ::Bedrock::Services::gatherings::model::JoinResponseData,
            ::Bedrock::Services::ServiceError>>(::Bedrock::Http::Url)>
    );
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
        shared_ptr<::BackgroundTask<::Bedrock::Threading::Async<::Bedrock::Result<::Bedrock::Services::gatherings::model::JoinResponseData, ::Bedrock::Services::ServiceError>>, ::Bedrock::Http::Url>> create(
            ::gsl::not_null<::IBackgroundTaskOwner*>                       group,
            ::TaskStartInfo const&                                         startInfo,
            ::Bedrock::Threading::Async<::Bedrock::Http::Url>              predecessor,
            bool                                                           isAsync,
            ::brstd::move_only_function<::Bedrock::Threading::Async<::Bedrock::Result<
                ::Bedrock::Services::gatherings::model::JoinResponseData,
                ::Bedrock::Services::ServiceError>>(::Bedrock::Http::Url)> task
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
#if !defined(LL_PLAT_S)
    MCNAPI ::Bedrock::Threading::AsyncStatus $getStatus() const;

    MCNAPI ::std::error_code $getError() const;

    MCNAPI void $cancel();

    MCNAPI void $addOnComplete(
        ::std::function<void(::Bedrock::Threading::IAsyncResult<::Bedrock::Threading::Async<::Bedrock::Result<
                                 ::Bedrock::Services::gatherings::model::JoinResponseData,
                                 ::Bedrock::Services::ServiceError>>> const&)> callback
    );

    MCNAPI bool $isReady() const;

    MCNAPI ::TaskRunResult $run(::ITaskExecutionContext const* executionContext, bool isAsyncContext);

    MCNAPI ::BackgroundTaskBase::DiagnosticInfo $getDiagnosticInfo() const;
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForIAsyncGetResult();

    MCNAPI static void** $vftableForBackgroundTaskDetails();
#endif
    // NOLINTEND
};

template <>
class BackgroundTask<
    ::Bedrock::Threading::Async<
        ::Bedrock::Result<::Bedrock::Services::multiplayer::model::Party, ::Bedrock::Services::ServiceError>>,
    ::Bedrock::Http::Url>
: public ::BackgroundTaskBase,
  public ::TaskDetails::BackgroundTaskDetails<
      ::Bedrock::Threading::Async<
          ::Bedrock::Result<::Bedrock::Services::multiplayer::model::Party, ::Bedrock::Services::ServiceError>>,
      ::Bedrock::Http::Url> {
public:
    // BackgroundTask<Bedrock::Threading::Async<Bedrock::Result<Bedrock::Services::multiplayer::model::Party,
    // Bedrock::Services::ServiceError>>, Bedrock::Http::Url> inner types declare
    // clang-format off
    struct CompletionHandlerInfo;
    // clang-format on

    // BackgroundTask<Bedrock::Threading::Async<Bedrock::Result<Bedrock::Services::multiplayer::model::Party,
    // Bedrock::Services::ServiceError>>, Bedrock::Http::Url> inner types define
#if !defined(LL_PLAT_A)
    using AsyncResultType = ::Bedrock::Threading::Async<
        ::Bedrock::Result<::Bedrock::Services::multiplayer::model::Party, ::Bedrock::Services::ServiceError>>;
#endif

    using CompletionHandler =
        ::std::function<void(::Bedrock::Threading::IAsyncResult<::Bedrock::Threading::Async<::Bedrock::Result<
                                 ::Bedrock::Services::multiplayer::model::Party,
                                 ::Bedrock::Services::ServiceError>>> const&)>;

    using PredecessorHandle = ::Bedrock::Threading::SharedAsync<::Bedrock::Http::Url>;

    using TaskFunction = ::brstd::move_only_function<::Bedrock::Threading::Async<
        ::Bedrock::Result<::Bedrock::Services::multiplayer::model::Party, ::Bedrock::Services::ServiceError>>(
        ::Bedrock::Http::Url
    )>;

    struct CompletionHandlerInfo {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<1, 1>                                        mUnk33a000;
        ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk572baf;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        CompletionHandlerInfo(
            ::Memory::MemoryCategory,
            ::std::function<void(::Bedrock::Threading::IAsyncResult<::Bedrock::Threading::Async<::Bedrock::Result<
                                     ::Bedrock::Services::multiplayer::model::Party,
                                     ::Bedrock::Services::ServiceError>>> const&)>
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
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)> mUnk554d23;
    ::ll::UntypedStorage<4, 4>                                       mUnk70de81;
    ::ll::UntypedStorage<8, 24>                                      mUnk655a7b;
    ::ll::UntypedStorage<1, 1>                                       mUnkc46b06;
    ::ll::UntypedStorage<8, 16>                                      mUnk5e7c5e;
    ::ll::UntypedStorage<8, 8>                                       mUnk5ccf31;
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
        ::std::function<void(::Bedrock::Threading::IAsyncResult<::Bedrock::Threading::Async<::Bedrock::Result<
                                 ::Bedrock::Services::multiplayer::model::Party,
                                 ::Bedrock::Services::ServiceError>>> const&)> callback
    ) /*override*/;

    virtual bool isReady() const /*override*/;

    virtual ::TaskRunResult run(::ITaskExecutionContext const* executionContext, bool isAsyncContext) /*override*/;

    virtual ::BackgroundTaskBase::DiagnosticInfo getDiagnosticInfo() const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI bool _tryTransitionTo(::TaskStatus newStatus, bool isRequest, bool predecessorCallback);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BackgroundTask(
        ::gsl::not_null<::IBackgroundTaskOwner*>,
        ::TaskStartInfo const&,
        bool,
        ::brstd::move_only_function<::Bedrock::Threading::Async<
            ::Bedrock::Result<::Bedrock::Services::multiplayer::model::Party, ::Bedrock::Services::ServiceError>>(
            ::Bedrock::Http::Url
        )>
    );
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
        shared_ptr<::BackgroundTask<::Bedrock::Threading::Async<::Bedrock::Result<::Bedrock::Services::multiplayer::model::Party, ::Bedrock::Services::ServiceError>>, ::Bedrock::Http::Url>> create(
            ::gsl::not_null<::IBackgroundTaskOwner*>          group,
            ::TaskStartInfo const&                            startInfo,
            ::Bedrock::Threading::Async<::Bedrock::Http::Url> predecessor,
            bool                                              isAsync,
            ::brstd::move_only_function<::Bedrock::Threading::Async<
                ::Bedrock::Result<::Bedrock::Services::multiplayer::model::Party, ::Bedrock::Services::ServiceError>>(
                ::Bedrock::Http::Url
            )>                                                task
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
#if !defined(LL_PLAT_S)
    MCNAPI ::Bedrock::Threading::AsyncStatus $getStatus() const;

    MCNAPI ::std::error_code $getError() const;

    MCNAPI void $cancel();

    MCNAPI void $addOnComplete(
        ::std::function<void(::Bedrock::Threading::IAsyncResult<::Bedrock::Threading::Async<::Bedrock::Result<
                                 ::Bedrock::Services::multiplayer::model::Party,
                                 ::Bedrock::Services::ServiceError>>> const&)> callback
    );

    MCNAPI bool $isReady() const;

    MCNAPI ::TaskRunResult $run(::ITaskExecutionContext const* executionContext, bool isAsyncContext);

    MCNAPI ::BackgroundTaskBase::DiagnosticInfo $getDiagnosticInfo() const;
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForIAsyncGetResult();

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

#if !defined(LL_PLAT_A)
template <>
class BackgroundTask<::Bedrock::Threading::Async<::Editor::Playtest::SessionResult>, void>
: public ::BackgroundTaskBase,
  public ::TaskDetails::BackgroundTaskDetails<::Bedrock::Threading::Async<::Editor::Playtest::SessionResult>, void> {
public:
    // BackgroundTask<Bedrock::Threading::Async<Editor::Playtest::SessionResult>, void> inner types declare
    // clang-format off
    struct CompletionHandlerInfo;
    // clang-format on

    // BackgroundTask<Bedrock::Threading::Async<Editor::Playtest::SessionResult>, void> inner types define
    using AsyncResultType = ::Bedrock::Threading::Async<::Editor::Playtest::SessionResult>;

    using CompletionHandler = ::std::function<void(
        ::Bedrock::Threading::IAsyncResult<::Bedrock::Threading::Async<::Editor::Playtest::SessionResult>> const&
    )>;

    using PredecessorHandle = ::Bedrock::Threading::SharedAsync<void>;

    using TaskFunction = ::brstd::move_only_function<::Bedrock::Threading::Async<::Editor::Playtest::SessionResult>()>;

    struct CompletionHandlerInfo {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<1, 1>  mUnkdd51b8;
        ::ll::UntypedStorage<8, 64> mUnk16949b;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        CompletionHandlerInfo(
            ::Memory::MemoryCategory,
            ::std::function<void(::Bedrock::Threading::IAsyncResult<
                                 ::Bedrock::Threading::Async<::Editor::Playtest::SessionResult>> const&)>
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
    ::ll::UntypedStorage<8, 80> mUnk58c3b2;
    ::ll::UntypedStorage<4, 4>  mUnkf1a9b4;
    ::ll::UntypedStorage<8, 24> mUnkd8c7fd;
    ::ll::UntypedStorage<1, 1>  mUnk8f23b0;
    ::ll::UntypedStorage<8, 16> mUnka918f7;
    ::ll::UntypedStorage<8, 8>  mUnk6875e3;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BackgroundTask() /*override*/;

    virtual ::Bedrock::Threading::AsyncStatus getStatus() const /*override*/;

    virtual ::std::error_code getError() const /*override*/;

    virtual void cancel() /*override*/;

    virtual void addOnComplete(
        ::std::function<void(::Bedrock::Threading::IAsyncResult<
                             ::Bedrock::Threading::Async<::Editor::Playtest::SessionResult>> const&)> callback
    ) /*override*/;

    virtual bool isReady() const /*override*/;

    virtual ::TaskRunResult run(::ITaskExecutionContext const* executionContext, bool isAsyncContext) /*override*/;

    virtual ::BackgroundTaskBase::DiagnosticInfo getDiagnosticInfo() const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI bool _tryTransitionTo(::TaskStatus newStatus, bool isRequest, bool predecessorCallback);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BackgroundTask(
        ::gsl::not_null<::IBackgroundTaskOwner*>,
        ::TaskStartInfo const&,
        bool,
        ::brstd::move_only_function<::Bedrock::Threading::Async<::Editor::Playtest::SessionResult>()>
    );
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
    MCAPI static ::std::shared_ptr<
        ::BackgroundTask<::Bedrock::Threading::Async<::Editor::Playtest::SessionResult>, void>>
    create(
        ::gsl::not_null<::IBackgroundTaskOwner*>                                                      group,
        ::TaskStartInfo const&                                                                        startInfo,
        ::Bedrock::Threading::Async<void>                                                             predecessor,
        bool                                                                                          isAsync,
        ::brstd::move_only_function<::Bedrock::Threading::Async<::Editor::Playtest::SessionResult>()> task
    );
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::Bedrock::Threading::AsyncStatus $getStatus() const;

    MCNAPI ::std::error_code $getError() const;

    MCNAPI void $cancel();

    MCNAPI void $addOnComplete(
        ::std::function<void(::Bedrock::Threading::IAsyncResult<
                             ::Bedrock::Threading::Async<::Editor::Playtest::SessionResult>> const&)> callback
    );

    MCNAPI bool $isReady() const;

    MCNAPI ::TaskRunResult $run(::ITaskExecutionContext const* executionContext, bool isAsyncContext);

    MCNAPI ::BackgroundTaskBase::DiagnosticInfo $getDiagnosticInfo() const;
    // NOLINTEND
};
#endif

template <>
#if !defined(LL_PLAT_A)
class BackgroundTask<::Bedrock::Threading::Async<::FileArchiver::Result>, void> : public ::BackgroundTaskBase,
                                                                                  public ::ll::UntypedStorage<8, 120>
#else
class alignas(16)
    BackgroundTask<::Bedrock::Threading::Async<::FileArchiver::Result>, void> : public ::BackgroundTaskBase,
                                                                                public ::ll::UntypedStorage<8, 120>
#endif
{
public:
    // BackgroundTask<Bedrock::Threading::Async<FileArchiver::Result>, void> inner types declare
    // clang-format off
    struct CompletionHandlerInfo;
    // clang-format on

    // BackgroundTask<Bedrock::Threading::Async<FileArchiver::Result>, void> inner types define
#if !defined(LL_PLAT_A)
    using AsyncResultType = ::Bedrock::Threading::Async<::FileArchiver::Result>;
#endif

    using CompletionHandler = ::std::function<
        void(::Bedrock::Threading::IAsyncResult<::Bedrock::Threading::Async<::FileArchiver::Result>> const&)>;

    using PredecessorHandle = ::Bedrock::Threading::SharedAsync<void>;

    using TaskFunction = ::brstd::move_only_function<::Bedrock::Threading::Async<::FileArchiver::Result>()>;

    struct CompletionHandlerInfo {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<1, 1>                                        mUnk2d0fee;
        ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnkfef1e4;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        CompletionHandlerInfo(
            ::Memory::MemoryCategory,
            ::std::function<
                void(::Bedrock::Threading::IAsyncResult<::Bedrock::Threading::Async<::FileArchiver::Result>> const&)>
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
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)> mUnkb3dede;
    ::ll::UntypedStorage<4, 4>                                       mUnk463013;
    ::ll::UntypedStorage<8, 24>                                      mUnk1f1b0b;
    ::ll::UntypedStorage<1, 1>                                       mUnk92c06c;
    ::ll::UntypedStorage<8, 16>                                      mUnkf48739;
    ::ll::UntypedStorage<8, 8>                                       mUnkfe7868;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BackgroundTask() /*override*/;

    virtual ::Bedrock::Threading::AsyncStatus getStatus() const /*override*/;

    virtual ::std::error_code getError() const /*override*/;

    virtual void cancel() /*override*/;

    virtual void addOnComplete(
        ::std::function<
            void(::Bedrock::Threading::IAsyncResult<::Bedrock::Threading::Async<::FileArchiver::Result>> const&)>
            callback
    ) /*override*/;

    virtual bool isReady() const /*override*/;

    virtual ::TaskRunResult run(::ITaskExecutionContext const* executionContext, bool isAsyncContext) /*override*/;

    virtual ::BackgroundTaskBase::DiagnosticInfo getDiagnosticInfo() const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI BackgroundTask(
        ::gsl::not_null<::IBackgroundTaskOwner*>                                           group,
        ::TaskStartInfo const&                                                             startInfo,
        bool                                                                               isAsync,
        ::brstd::move_only_function<::Bedrock::Threading::Async<::FileArchiver::Result>()> task
    );

    MCNAPI void _setPredecessor(::Bedrock::Threading::SharedAsync<void> predecessor, bool linkCancellation);
#endif

    MCNAPI bool _tryTransitionTo(::TaskStatus newStatus, bool isRequest, bool predecessorCallback);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    BackgroundTask(
        ::gsl::not_null<::IBackgroundTaskOwner*>                                           group,
        ::TaskStartInfo const&                                                             startInfo,
        bool                                                                               isAsync,
        ::brstd::move_only_function<::Bedrock::Threading::Async<::FileArchiver::Result>()> task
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
    static ::std::shared_ptr<::BackgroundTask<::Bedrock::Threading::Async<::FileArchiver::Result>, void>> create(
        ::gsl::not_null<::IBackgroundTaskOwner*>                                           group,
        ::TaskStartInfo const&                                                             startInfo,
        ::Bedrock::Threading::Async<void>                                                  predecessor,
        bool                                                                               isAsync,
        ::brstd::move_only_function<::Bedrock::Threading::Async<::FileArchiver::Result>()> task
    );
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::gsl::not_null<::IBackgroundTaskOwner*>                                           group,
        ::TaskStartInfo const&                                                             startInfo,
        bool                                                                               isAsync,
        ::brstd::move_only_function<::Bedrock::Threading::Async<::FileArchiver::Result>()> task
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

    MCNAPI void $addOnComplete(
        ::std::function<
            void(::Bedrock::Threading::IAsyncResult<::Bedrock::Threading::Async<::FileArchiver::Result>> const&)>
            callback
    );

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
class BackgroundTask<::Bedrock::Threading::Async<void>, void>
: public ::BackgroundTaskBase, public ::TaskDetails::BackgroundTaskDetails<::Bedrock::Threading::Async<void>, void> {
public:
    // BackgroundTask<Bedrock::Threading::Async<void>, void> inner types declare
    // clang-format off
    struct CompletionHandlerInfo;
    // clang-format on

    // BackgroundTask<Bedrock::Threading::Async<void>, void> inner types define
#if !defined(LL_PLAT_A)
    using AsyncResultType = ::Bedrock::Threading::Async<void>;
#endif

    using CompletionHandler =
        ::std::function<void(::Bedrock::Threading::IAsyncResult<::Bedrock::Threading::Async<void>> const&)>;

    using PredecessorHandle = ::Bedrock::Threading::SharedAsync<void>;

    using TaskFunction = ::brstd::move_only_function<::Bedrock::Threading::Async<void>()>;

    struct CompletionHandlerInfo {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<1, 1>                                        mUnka9aa0e;
        ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnkd9001f;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        CompletionHandlerInfo(
            ::Memory::MemoryCategory,
            ::std::function<void(::Bedrock::Threading::IAsyncResult<::Bedrock::Threading::Async<void>> const&)>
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
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)> mUnk856e9a;
    ::ll::UntypedStorage<4, 4>                                       mUnk26d701;
    ::ll::UntypedStorage<8, 24>                                      mUnk3f8aa0;
    ::ll::UntypedStorage<1, 1>                                       mUnk312452;
    ::ll::UntypedStorage<8, 16>                                      mUnk985e2f;
    ::ll::UntypedStorage<8, 8>                                       mUnk26e6aa;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BackgroundTask() /*override*/;

    virtual ::Bedrock::Threading::AsyncStatus getStatus() const /*override*/;

    virtual ::std::error_code getError() const /*override*/;

    virtual void cancel() /*override*/;

    virtual void addOnComplete(
        ::std::function<void(::Bedrock::Threading::IAsyncResult<::Bedrock::Threading::Async<void>> const&)> callback
    ) /*override*/;

    virtual bool isReady() const /*override*/;

    virtual ::TaskRunResult run(::ITaskExecutionContext const* executionContext, bool isAsyncContext) /*override*/;

    virtual ::BackgroundTaskBase::DiagnosticInfo getDiagnosticInfo() const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI BackgroundTask(
        ::gsl::not_null<::IBackgroundTaskOwner*>                         group,
        ::TaskStartInfo const&                                           startInfo,
        bool                                                             isAsync,
        ::brstd::move_only_function<::Bedrock::Threading::Async<void>()> task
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
        ::gsl::not_null<::IBackgroundTaskOwner*>                         group,
        ::TaskStartInfo const&                                           startInfo,
        bool                                                             isAsync,
        ::brstd::move_only_function<::Bedrock::Threading::Async<void>()> task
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
    static ::std::shared_ptr<::BackgroundTask<::Bedrock::Threading::Async<void>, void>> create(
        ::gsl::not_null<::IBackgroundTaskOwner*>                         group,
        ::TaskStartInfo const&                                           startInfo,
        ::Bedrock::Threading::Async<void>                                predecessor,
        bool                                                             isAsync,
        ::brstd::move_only_function<::Bedrock::Threading::Async<void>()> task
    );
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::gsl::not_null<::IBackgroundTaskOwner*>                         group,
        ::TaskStartInfo const&                                           startInfo,
        bool                                                             isAsync,
        ::brstd::move_only_function<::Bedrock::Threading::Async<void>()> task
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

    MCNAPI void $addOnComplete(
        ::std::function<void(::Bedrock::Threading::IAsyncResult<::Bedrock::Threading::Async<void>> const&)> callback
    );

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
class BackgroundTask<
    ::nonstd::expected<::Bedrock::Http::Response, ::Bedrock::Threading::CachedAsyncRetry>,
    ::Bedrock::Http::Response>
: public ::BackgroundTaskBase,
  public ::TaskDetails::BackgroundTaskDetails<
      ::nonstd::expected<::Bedrock::Http::Response, ::Bedrock::Threading::CachedAsyncRetry>,
      ::Bedrock::Http::Response> {
public:
    // BackgroundTask<nonstd::expected_lite::expected<Bedrock::Http::Response, Bedrock::Threading::CachedAsyncRetry>,
    // Bedrock::Http::Response> inner types declare
    // clang-format off
    struct CompletionHandlerInfo;
    // clang-format on

    // BackgroundTask<nonstd::expected_lite::expected<Bedrock::Http::Response, Bedrock::Threading::CachedAsyncRetry>,
    // Bedrock::Http::Response> inner types define
#if !defined(LL_PLAT_A)
    using AsyncResultType = ::nonstd::expected<::Bedrock::Http::Response, ::Bedrock::Threading::CachedAsyncRetry>;
#endif

    using CompletionHandler = ::std::function<
        void(::Bedrock::Threading::IAsyncResult<
             ::nonstd::expected<::Bedrock::Http::Response, ::Bedrock::Threading::CachedAsyncRetry>> const&)>;

    using PredecessorHandle = ::Bedrock::Threading::SharedAsync<::Bedrock::Http::Response>;

    using TaskFunction = ::brstd::move_only_function<
        ::nonstd::expected<::Bedrock::Http::Response, ::Bedrock::Threading::CachedAsyncRetry>(
            ::Bedrock::Http::Response
        )>;

    struct CompletionHandlerInfo {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<1, 1>                                        mUnk68dd50;
        ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk6597b6;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        CompletionHandlerInfo(
            ::Memory::MemoryCategory,
            ::std::function<
                void(::Bedrock::Threading::IAsyncResult<
                     ::nonstd::expected<::Bedrock::Http::Response, ::Bedrock::Threading::CachedAsyncRetry>> const&)>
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
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)> mUnk5fd2ef;
    ::ll::UntypedStorage<4, 4>                                       mUnk2f57f0;
    ::ll::UntypedStorage<8, 24>                                      mUnke5863e;
    ::ll::UntypedStorage<1, 1>                                       mUnka71c34;
    ::ll::UntypedStorage<8, 16>                                      mUnka59f16;
    ::ll::UntypedStorage<8, 8>                                       mUnkc10434;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BackgroundTask() /*override*/;

    virtual ::Bedrock::Threading::AsyncStatus getStatus() const /*override*/;

    virtual ::std::error_code getError() const /*override*/;

    virtual void cancel() /*override*/;

    virtual void addOnComplete(
        ::std::function<
            void(::Bedrock::Threading::IAsyncResult<
                 ::nonstd::expected<::Bedrock::Http::Response, ::Bedrock::Threading::CachedAsyncRetry>> const&)>
            callback
    ) /*override*/;

    virtual bool isReady() const /*override*/;

    virtual ::TaskRunResult run(::ITaskExecutionContext const* executionContext, bool isAsyncContext) /*override*/;

    virtual ::BackgroundTaskBase::DiagnosticInfo getDiagnosticInfo() const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI BackgroundTask(
        ::gsl::not_null<::IBackgroundTaskOwner*> group,
        ::TaskStartInfo const&                   startInfo,
        bool                                     isAsync,
        ::brstd::move_only_function<
            ::nonstd::expected<::Bedrock::Http::Response, ::Bedrock::Threading::CachedAsyncRetry>(
                ::Bedrock::Http::Response
            )> task
    );

    MCNAPI void
    _setPredecessor(::Bedrock::Threading::SharedAsync<::Bedrock::Http::Response> predecessor, bool linkCancellation);

    MCNAPI bool _tryTransitionTo(::TaskStatus newStatus, bool isRequest, bool predecessorCallback);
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
    static ::std::
        shared_ptr<::BackgroundTask<::nonstd::expected<::Bedrock::Http::Response, ::Bedrock::Threading::CachedAsyncRetry>, ::Bedrock::Http::Response>> create(
            ::gsl::not_null<::IBackgroundTaskOwner*>               group,
            ::TaskStartInfo const&                                 startInfo,
            ::Bedrock::Threading::Async<::Bedrock::Http::Response> predecessor,
            bool                                                   isAsync,
            ::brstd::move_only_function<
                ::nonstd::expected<::Bedrock::Http::Response, ::Bedrock::Threading::CachedAsyncRetry>(
                    ::Bedrock::Http::Response
                )> task
        );
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::gsl::not_null<::IBackgroundTaskOwner*> group,
        ::TaskStartInfo const&                   startInfo,
        bool                                     isAsync,
        ::brstd::move_only_function<
            ::nonstd::expected<::Bedrock::Http::Response, ::Bedrock::Threading::CachedAsyncRetry>(
                ::Bedrock::Http::Response
            )> task
    );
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

    MCNAPI void $addOnComplete(
        ::std::function<
            void(::Bedrock::Threading::IAsyncResult<
                 ::nonstd::expected<::Bedrock::Http::Response, ::Bedrock::Threading::CachedAsyncRetry>> const&)>
            callback
    );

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
class BackgroundTask<::std::error_code, ::Bedrock::Result<::Json::Value, ::JsonRpc::JsonRpcError>>
: public ::BackgroundTaskBase,
  public ::TaskDetails::
      BackgroundTaskDetails<::std::error_code, ::Bedrock::Result<::Json::Value, ::JsonRpc::JsonRpcError>> {
public:
    // BackgroundTask<std::error_code, Bedrock::Result<Json::Value, JsonRpc::JsonRpcError>> inner types declare
    // clang-format off
    struct CompletionHandlerInfo;
    // clang-format on

    // BackgroundTask<std::error_code, Bedrock::Result<Json::Value, JsonRpc::JsonRpcError>> inner types define
#if !defined(LL_PLAT_A)
    using AsyncResultType = ::std::error_code;
#endif

    using CompletionHandler = ::std::function<void(::Bedrock::Threading::IAsyncResult<::std::error_code> const&)>;

    using PredecessorHandle =
        ::Bedrock::Threading::SharedAsync<::Bedrock::Result<::Json::Value, ::JsonRpc::JsonRpcError>>;

    using TaskFunction =
        ::brstd::move_only_function<::std::error_code(::Bedrock::Result<::Json::Value, ::JsonRpc::JsonRpcError>)>;

    struct CompletionHandlerInfo {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<1, 1>                                        mUnkf14325;
        ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk3ca98b;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        CompletionHandlerInfo(
            ::Memory::MemoryCategory,
            ::std::function<void(::Bedrock::Threading::IAsyncResult<::std::error_code> const&)>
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
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)> mUnk1129cf;
    ::ll::UntypedStorage<4, 4>                                       mUnk28133c;
    ::ll::UntypedStorage<8, 24>                                      mUnkb9cdc7;
    ::ll::UntypedStorage<1, 1>                                       mUnke517bb;
    ::ll::UntypedStorage<8, 16>                                      mUnk9773d1;
    ::ll::UntypedStorage<8, 8>                                       mUnke174c5;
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
        ::std::function<void(::Bedrock::Threading::IAsyncResult<::std::error_code> const&)> callback
    ) /*override*/;

    virtual bool isReady() const /*override*/;

    virtual ::TaskRunResult run(::ITaskExecutionContext const* executionContext, bool isAsyncContext) /*override*/;

    virtual ::BackgroundTaskBase::DiagnosticInfo getDiagnosticInfo() const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI bool _tryTransitionTo(::TaskStatus newStatus, bool isRequest, bool predecessorCallback);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BackgroundTask(
        ::gsl::not_null<::IBackgroundTaskOwner*>,
        ::TaskStartInfo const&,
        bool,
        ::brstd::move_only_function<::std::error_code(::Bedrock::Result<::Json::Value, ::JsonRpc::JsonRpcError>)>
    );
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
        shared_ptr<::BackgroundTask<::std::error_code, ::Bedrock::Result<::Json::Value, ::JsonRpc::JsonRpcError>>> create(
            ::gsl::not_null<::IBackgroundTaskOwner*>                                               group,
            ::TaskStartInfo const&                                                                 startInfo,
            ::Bedrock::Threading::Async<::Bedrock::Result<::Json::Value, ::JsonRpc::JsonRpcError>> predecessor,
            bool                                                                                   isAsync,
            ::brstd::move_only_function<::std::error_code(::Bedrock::Result<::Json::Value, ::JsonRpc::JsonRpcError>)>
                task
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
#if !defined(LL_PLAT_S)
    MCNAPI ::Bedrock::Threading::AsyncStatus $getStatus() const;

    MCNAPI ::std::error_code $getError() const;

    MCNAPI void $cancel();

    MCNAPI void
    $addOnComplete(::std::function<void(::Bedrock::Threading::IAsyncResult<::std::error_code> const&)> callback);

    MCNAPI bool $isReady() const;

    MCNAPI ::TaskRunResult $run(::ITaskExecutionContext const* executionContext, bool isAsyncContext);

    MCNAPI ::BackgroundTaskBase::DiagnosticInfo $getDiagnosticInfo() const;
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForIAsyncGetResult();

    MCNAPI static void** $vftableForBackgroundTaskDetails();
#endif
    // NOLINTEND
};

template <>
class BackgroundTask<::std::error_code, ::std::error_code>
: public ::BackgroundTaskBase, public ::TaskDetails::BackgroundTaskDetails<::std::error_code, ::std::error_code> {
public:
    // BackgroundTask<std::error_code, std::error_code> inner types declare
    // clang-format off
    struct CompletionHandlerInfo;
    // clang-format on

    // BackgroundTask<std::error_code, std::error_code> inner types define
#if !defined(LL_PLAT_A)
    using AsyncResultType = ::std::error_code;
#endif

    using CompletionHandler = ::std::function<void(::Bedrock::Threading::IAsyncResult<::std::error_code> const&)>;

    using PredecessorHandle = ::Bedrock::Threading::SharedAsync<::std::error_code>;

    using TaskFunction = ::brstd::move_only_function<::std::error_code(::std::error_code)>;

    struct CompletionHandlerInfo {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<1, 1>                                        mUnkb3b819;
        ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk766598;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        CompletionHandlerInfo(
            ::Memory::MemoryCategory,
            ::std::function<void(::Bedrock::Threading::IAsyncResult<::std::error_code> const&)>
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
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)> mUnkc6199e;
    ::ll::UntypedStorage<4, 4>                                       mUnk9d3f4a;
    ::ll::UntypedStorage<8, 24>                                      mUnk511ff9;
    ::ll::UntypedStorage<1, 1>                                       mUnk43711e;
    ::ll::UntypedStorage<8, 16>                                      mUnkf34d64;
    ::ll::UntypedStorage<8, 8>                                       mUnk9de8e3;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BackgroundTask() /*override*/;

    virtual ::Bedrock::Threading::AsyncStatus getStatus() const /*override*/;

    virtual ::std::error_code getError() const /*override*/;

    virtual void cancel() /*override*/;

    virtual void addOnComplete(
        ::std::function<void(::Bedrock::Threading::IAsyncResult<::std::error_code> const&)> callback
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
        ::gsl::not_null<::IBackgroundTaskOwner*>                          group,
        ::TaskStartInfo const&                                            startInfo,
        bool                                                              isAsync,
        ::brstd::move_only_function<::std::error_code(::std::error_code)> task
    );

    MCNAPI void
    _setPredecessor(::Bedrock::Threading::SharedAsync<::std::error_code> predecessor, bool linkCancellation);
#endif

    MCNAPI bool _tryTransitionTo(::TaskStatus newStatus, bool isRequest, bool predecessorCallback);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    BackgroundTask(
        ::gsl::not_null<::IBackgroundTaskOwner*>                          group,
        ::TaskStartInfo const&                                            startInfo,
        bool                                                              isAsync,
        ::brstd::move_only_function<::std::error_code(::std::error_code)> task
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
    static ::std::shared_ptr<::BackgroundTask<::std::error_code, ::std::error_code>> create(
        ::gsl::not_null<::IBackgroundTaskOwner*>                          group,
        ::TaskStartInfo const&                                            startInfo,
        ::Bedrock::Threading::Async<::std::error_code>                    predecessor,
        bool                                                              isAsync,
        ::brstd::move_only_function<::std::error_code(::std::error_code)> task
    );
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(
        ::gsl::not_null<::IBackgroundTaskOwner*>                          group,
        ::TaskStartInfo const&                                            startInfo,
        bool                                                              isAsync,
        ::brstd::move_only_function<::std::error_code(::std::error_code)> task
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
    MCNAPI ::Bedrock::Threading::AsyncStatus $getStatus() const;

    MCNAPI ::std::error_code $getError() const;

    MCNAPI void $cancel();

    MCNAPI void
    $addOnComplete(::std::function<void(::Bedrock::Threading::IAsyncResult<::std::error_code> const&)> callback);

    MCNAPI bool $isReady() const;

    MCNAPI ::TaskRunResult $run(::ITaskExecutionContext const* executionContext, bool isAsyncContext);

    MCNAPI ::BackgroundTaskBase::DiagnosticInfo $getDiagnosticInfo() const;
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
class BackgroundTask<::std::optional<::std::string>, void>
: public ::BackgroundTaskBase, public ::TaskDetails::BackgroundTaskDetails<::std::optional<::std::string>, void> {
public:
    // BackgroundTask<std::optional<std::basic_string<char, std::char_traits<char>, std::allocator<char>>>, void> inner
    // types declare
    // clang-format off
    struct CompletionHandlerInfo;
    // clang-format on

    // BackgroundTask<std::optional<std::basic_string<char, std::char_traits<char>, std::allocator<char>>>, void> inner
    // types define
#if !defined(LL_PLAT_A)
    using AsyncResultType = ::std::optional<::std::string>;
#endif

    using CompletionHandler =
        ::std::function<void(::Bedrock::Threading::IAsyncResult<::std::optional<::std::string>> const&)>;

    using PredecessorHandle = ::Bedrock::Threading::SharedAsync<void>;

    using TaskFunction = ::brstd::move_only_function<::std::optional<::std::string>()>;

    struct CompletionHandlerInfo {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<1, 1>                                        mUnk8f7a20;
        ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnka8d381;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        CompletionHandlerInfo(
            ::Memory::MemoryCategory,
            ::std::function<void(::Bedrock::Threading::IAsyncResult<::std::optional<::std::string>> const&)>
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
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)> mUnkf78ea5;
    ::ll::UntypedStorage<4, 4>                                       mUnk90bd64;
    ::ll::UntypedStorage<8, 24>                                      mUnk6dda0b;
    ::ll::UntypedStorage<1, 1>                                       mUnk4c7f9d;
    ::ll::UntypedStorage<8, 16>                                      mUnkc297c1;
    ::ll::UntypedStorage<8, 8>                                       mUnka79bdd;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BackgroundTask() /*override*/;

    virtual ::Bedrock::Threading::AsyncStatus getStatus() const /*override*/;

    virtual ::std::error_code getError() const /*override*/;

    virtual void cancel() /*override*/;

    virtual void addOnComplete(
        ::std::function<void(::Bedrock::Threading::IAsyncResult<::std::optional<::std::string>> const&)> callback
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
        ::gsl::not_null<::IBackgroundTaskOwner*>                      group,
        ::TaskStartInfo const&                                        startInfo,
        bool                                                          isAsync,
        ::brstd::move_only_function<::std::optional<::std::string>()> task
    );
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void _setPredecessor(::Bedrock::Threading::SharedAsync<void> predecessor, bool linkCancellation);
#endif

    MCNAPI bool _tryTransitionTo(::TaskStatus newStatus, bool isRequest, bool predecessorCallback);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_C)
    BackgroundTask(
        ::gsl::not_null<::IBackgroundTaskOwner*>                      group,
        ::TaskStartInfo const&                                        startInfo,
        bool                                                          isAsync,
        ::brstd::move_only_function<::std::optional<::std::string>()> task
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
    static ::std::shared_ptr<::BackgroundTask<::std::optional<::std::string>, void>> create(
        ::gsl::not_null<::IBackgroundTaskOwner*>                      group,
        ::TaskStartInfo const&                                        startInfo,
        ::Bedrock::Threading::Async<void>                             predecessor,
        bool                                                          isAsync,
        ::brstd::move_only_function<::std::optional<::std::string>()> task
    );
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(
        ::gsl::not_null<::IBackgroundTaskOwner*>                      group,
        ::TaskStartInfo const&                                        startInfo,
        bool                                                          isAsync,
        ::brstd::move_only_function<::std::optional<::std::string>()> task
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
    MCNAPI ::Bedrock::Threading::AsyncStatus $getStatus() const;

    MCNAPI ::std::error_code $getError() const;

    MCNAPI void $cancel();

    MCNAPI void $addOnComplete(
        ::std::function<void(::Bedrock::Threading::IAsyncResult<::std::optional<::std::string>> const&)> callback
    );

    MCNAPI bool $isReady() const;

    MCNAPI ::TaskRunResult $run(::ITaskExecutionContext const* executionContext, bool isAsyncContext);

    MCNAPI ::BackgroundTaskBase::DiagnosticInfo $getDiagnosticInfo() const;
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
class BackgroundTask<void, bool> : public ::BackgroundTaskBase,
                                   public ::TaskDetails::BackgroundTaskDetails<void, bool> {
public:
    // BackgroundTask<void, bool> inner types declare
    // clang-format off
    struct CompletionHandlerInfo;
    // clang-format on

    // BackgroundTask<void, bool> inner types define
#if !defined(LL_PLAT_A)
    using AsyncResultType = void;
#endif

    using CompletionHandler = ::std::function<void(::Bedrock::Threading::IAsyncResult<void> const&)>;

    using PredecessorHandle = ::Bedrock::Threading::SharedAsync<bool>;

    using TaskFunction = ::brstd::move_only_function<void(bool)>;

    struct CompletionHandlerInfo {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<1, 1>                                        mUnk887b3a;
        ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk42284e;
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
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)> mUnk3cd8b0;
    ::ll::UntypedStorage<4, 4>                                       mUnk56171f;
    ::ll::UntypedStorage<8, 24>                                      mUnk6e8e36;
    ::ll::UntypedStorage<1, 1>                                       mUnk48fe66;
    ::ll::UntypedStorage<8, 16>                                      mUnk2d6582;
    ::ll::UntypedStorage<8, 8>                                       mUnkd399e1;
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
        ::gsl::not_null<::IBackgroundTaskOwner*> group,
        ::TaskStartInfo const&                   startInfo,
        bool                                     isAsync,
        ::brstd::move_only_function<void(bool)>  task
    );
#endif

    MCNAPI void _setPredecessor(::Bedrock::Threading::SharedAsync<bool> predecessor, bool linkCancellation);

    MCNAPI bool _tryTransitionTo(::TaskStatus newStatus, bool isRequest, bool predecessorCallback);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    BackgroundTask(
        ::gsl::not_null<::IBackgroundTaskOwner*> group,
        ::TaskStartInfo const&                   startInfo,
        bool                                     isAsync,
        ::brstd::move_only_function<void(bool)>  task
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
    static ::std::shared_ptr<::BackgroundTask<void, bool>> create(
        ::gsl::not_null<::IBackgroundTaskOwner*> group,
        ::TaskStartInfo const&                   startInfo,
        ::Bedrock::Threading::Async<bool>        predecessor,
        bool                                     isAsync,
        ::brstd::move_only_function<void(bool)>  task
    );
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::gsl::not_null<::IBackgroundTaskOwner*> group,
        ::TaskStartInfo const&                   startInfo,
        bool                                     isAsync,
        ::brstd::move_only_function<void(bool)>  task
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
class BackgroundTask<void, ::Bedrock::Http::Response>
: public ::BackgroundTaskBase, public ::TaskDetails::BackgroundTaskDetails<void, ::Bedrock::Http::Response> {
public:
    // BackgroundTask<void, Bedrock::Http::Response> inner types declare
    // clang-format off
    struct CompletionHandlerInfo;
    // clang-format on

    // BackgroundTask<void, Bedrock::Http::Response> inner types define
#if !defined(LL_PLAT_A)
    using AsyncResultType = void;
#endif

    using CompletionHandler = ::std::function<void(::Bedrock::Threading::IAsyncResult<void> const&)>;

    using PredecessorHandle = ::Bedrock::Threading::SharedAsync<::Bedrock::Http::Response>;

    using TaskFunction = ::brstd::move_only_function<void(::Bedrock::Http::Response)>;

    struct CompletionHandlerInfo {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<1, 1>                                        mUnk63f81f;
        ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnkcea4a2;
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
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)> mUnk115f49;
    ::ll::UntypedStorage<4, 4>                                       mUnk57c099;
    ::ll::UntypedStorage<8, 24>                                      mUnkcbea4a;
    ::ll::UntypedStorage<1, 1>                                       mUnk6063f7;
    ::ll::UntypedStorage<8, 16>                                      mUnk7ce904;
    ::ll::UntypedStorage<8, 8>                                       mUnke5c2da;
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
    MCNAPI BackgroundTask(
        ::gsl::not_null<::IBackgroundTaskOwner*>                     group,
        ::TaskStartInfo const&                                       startInfo,
        bool                                                         isAsync,
        ::brstd::move_only_function<void(::Bedrock::Http::Response)> task
    );

    MCNAPI void
    _setPredecessor(::Bedrock::Threading::SharedAsync<::Bedrock::Http::Response> predecessor, bool linkCancellation);

    MCNAPI bool _tryTransitionTo(::TaskStatus newStatus, bool isRequest, bool predecessorCallback);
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
    static ::std::shared_ptr<::BackgroundTask<void, ::Bedrock::Http::Response>> create(
        ::gsl::not_null<::IBackgroundTaskOwner*>                     group,
        ::TaskStartInfo const&                                       startInfo,
        ::Bedrock::Threading::Async<::Bedrock::Http::Response>       predecessor,
        bool                                                         isAsync,
        ::brstd::move_only_function<void(::Bedrock::Http::Response)> task
    );
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::gsl::not_null<::IBackgroundTaskOwner*>                     group,
        ::TaskStartInfo const&                                       startInfo,
        bool                                                         isAsync,
        ::brstd::move_only_function<void(::Bedrock::Http::Response)> task
    );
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

template <>
class BackgroundTask<void, ::nonstd::expected<::Bedrock::Http::Response, ::Bedrock::Threading::CachedAsyncRetry>>
: public ::BackgroundTaskBase,
  public ::TaskDetails::BackgroundTaskDetails<
      void,
      ::nonstd::expected<::Bedrock::Http::Response, ::Bedrock::Threading::CachedAsyncRetry>> {
public:
    // BackgroundTask<void, nonstd::expected_lite::expected<Bedrock::Http::Response,
    // Bedrock::Threading::CachedAsyncRetry>> inner types declare
    // clang-format off
    struct CompletionHandlerInfo;
    // clang-format on

    // BackgroundTask<void, nonstd::expected_lite::expected<Bedrock::Http::Response,
    // Bedrock::Threading::CachedAsyncRetry>> inner types define
#if !defined(LL_PLAT_A)
    using AsyncResultType = void;
#endif

    using CompletionHandler = ::std::function<void(::Bedrock::Threading::IAsyncResult<void> const&)>;

    using PredecessorHandle = ::Bedrock::Threading::SharedAsync<
        ::nonstd::expected<::Bedrock::Http::Response, ::Bedrock::Threading::CachedAsyncRetry>>;

    using TaskFunction = ::brstd::move_only_function<
        void(::nonstd::expected<::Bedrock::Http::Response, ::Bedrock::Threading::CachedAsyncRetry>)>;

    struct CompletionHandlerInfo {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<1, 1>                                        mUnk33b459;
        ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk1842c6;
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
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)> mUnkf1b971;
    ::ll::UntypedStorage<4, 4>                                       mUnkf9fade;
    ::ll::UntypedStorage<8, 24>                                      mUnk5dba2b;
    ::ll::UntypedStorage<1, 1>                                       mUnk820fc3;
    ::ll::UntypedStorage<8, 16>                                      mUnk50c850;
    ::ll::UntypedStorage<8, 8>                                       mUnked4746;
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
    MCNAPI BackgroundTask(
        ::gsl::not_null<::IBackgroundTaskOwner*> group,
        ::TaskStartInfo const&                   startInfo,
        bool                                     isAsync,
        ::brstd::move_only_function<
            void(::nonstd::expected<::Bedrock::Http::Response, ::Bedrock::Threading::CachedAsyncRetry>)> task
    );

    MCNAPI void _setPredecessor(
        ::Bedrock::Threading::SharedAsync<
            ::nonstd::expected<::Bedrock::Http::Response, ::Bedrock::Threading::CachedAsyncRetry>> predecessor,
        bool                                                                                       linkCancellation
    );

    MCNAPI bool _tryTransitionTo(::TaskStatus newStatus, bool isRequest, bool predecessorCallback);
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
    static ::std::
        shared_ptr<::BackgroundTask<void, ::nonstd::expected<::Bedrock::Http::Response, ::Bedrock::Threading::CachedAsyncRetry>>> create(
            ::gsl::not_null<::IBackgroundTaskOwner*> group,
            ::TaskStartInfo const&                   startInfo,
            ::Bedrock::Threading::Async<
                ::nonstd::expected<::Bedrock::Http::Response, ::Bedrock::Threading::CachedAsyncRetry>> predecessor,
            bool                                                                                       isAsync,
            ::brstd::move_only_function<
                void(::nonstd::expected<::Bedrock::Http::Response, ::Bedrock::Threading::CachedAsyncRetry>)> task
        );
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::gsl::not_null<::IBackgroundTaskOwner*> group,
        ::TaskStartInfo const&                   startInfo,
        bool                                     isAsync,
        ::brstd::move_only_function<
            void(::nonstd::expected<::Bedrock::Http::Response, ::Bedrock::Threading::CachedAsyncRetry>)> task
    );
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
class BackgroundTask<void, ::nonstd::expected<::std::string, ::Bedrock::Threading::CachedAsyncRetry>>
: public ::BackgroundTaskBase,
  public ::TaskDetails::
      BackgroundTaskDetails<void, ::nonstd::expected<::std::string, ::Bedrock::Threading::CachedAsyncRetry>> {
public:
    // BackgroundTask<void, nonstd::expected_lite::expected<std::basic_string<char, std::char_traits<char>,
    // std::allocator<char>>, Bedrock::Threading::CachedAsyncRetry>> inner types declare
    // clang-format off
    struct CompletionHandlerInfo;
    // clang-format on

    // BackgroundTask<void, nonstd::expected_lite::expected<std::basic_string<char, std::char_traits<char>,
    // std::allocator<char>>, Bedrock::Threading::CachedAsyncRetry>> inner types define
#if !defined(LL_PLAT_A)
    using AsyncResultType = void;
#endif

    using CompletionHandler = ::std::function<void(::Bedrock::Threading::IAsyncResult<void> const&)>;

    using PredecessorHandle =
        ::Bedrock::Threading::SharedAsync<::nonstd::expected<::std::string, ::Bedrock::Threading::CachedAsyncRetry>>;

    using TaskFunction =
        ::brstd::move_only_function<void(::nonstd::expected<::std::string, ::Bedrock::Threading::CachedAsyncRetry>)>;

    struct CompletionHandlerInfo {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<1, 1>                                        mUnk70f23e;
        ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk8c981f;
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
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)> mUnk5f48d6;
    ::ll::UntypedStorage<4, 4>                                       mUnk8be980;
    ::ll::UntypedStorage<8, 24>                                      mUnk73c594;
    ::ll::UntypedStorage<1, 1>                                       mUnk956f9c;
    ::ll::UntypedStorage<8, 16>                                      mUnkf048a5;
    ::ll::UntypedStorage<8, 8>                                       mUnk67a92a;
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
#if defined(LL_PLAT_C)
    MCNAPI BackgroundTask(
        ::gsl::not_null<::IBackgroundTaskOwner*> group,
        ::TaskStartInfo const&                   startInfo,
        bool                                     isAsync,
        ::brstd::move_only_function<void(::nonstd::expected<::std::string, ::Bedrock::Threading::CachedAsyncRetry>)>
            task
    );
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void _setPredecessor(
        ::Bedrock::Threading::SharedAsync<::nonstd::expected<::std::string, ::Bedrock::Threading::CachedAsyncRetry>>
             predecessor,
        bool linkCancellation
    );
#endif

    MCNAPI bool _tryTransitionTo(::TaskStatus newStatus, bool isRequest, bool predecessorCallback);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_C)
    BackgroundTask(
        ::gsl::not_null<::IBackgroundTaskOwner*> group,
        ::TaskStartInfo const&                   startInfo,
        bool                                     isAsync,
        ::brstd::move_only_function<void(::nonstd::expected<::std::string, ::Bedrock::Threading::CachedAsyncRetry>)>
            task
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
        shared_ptr<::BackgroundTask<void, ::nonstd::expected<::std::string, ::Bedrock::Threading::CachedAsyncRetry>>> create(
            ::gsl::not_null<::IBackgroundTaskOwner*> group,
            ::TaskStartInfo const&                   startInfo,
            ::Bedrock::Threading::Async<::nonstd::expected<::std::string, ::Bedrock::Threading::CachedAsyncRetry>>
                 predecessor,
            bool isAsync,
            ::brstd::move_only_function<void(::nonstd::expected<::std::string, ::Bedrock::Threading::CachedAsyncRetry>)>
                task
        );
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(
        ::gsl::not_null<::IBackgroundTaskOwner*> group,
        ::TaskStartInfo const&                   startInfo,
        bool                                     isAsync,
        ::brstd::move_only_function<void(::nonstd::expected<::std::string, ::Bedrock::Threading::CachedAsyncRetry>)>
            task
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
class BackgroundTask<void, ::nonstd::expected<::std::optional<::std::string>, ::Bedrock::Threading::CachedAsyncRetry>>
: public ::BackgroundTaskBase,
  public ::TaskDetails::BackgroundTaskDetails<
      void,
      ::nonstd::expected<::std::optional<::std::string>, ::Bedrock::Threading::CachedAsyncRetry>> {
public:
    // BackgroundTask<void, nonstd::expected_lite::expected<std::optional<std::basic_string<char,
    // std::char_traits<char>, std::allocator<char>>>, Bedrock::Threading::CachedAsyncRetry>> inner types declare
    // clang-format off
    struct CompletionHandlerInfo;
    // clang-format on

    // BackgroundTask<void, nonstd::expected_lite::expected<std::optional<std::basic_string<char,
    // std::char_traits<char>, std::allocator<char>>>, Bedrock::Threading::CachedAsyncRetry>> inner types define
#if !defined(LL_PLAT_A)
    using AsyncResultType = void;
#endif

    using CompletionHandler = ::std::function<void(::Bedrock::Threading::IAsyncResult<void> const&)>;

    using PredecessorHandle = ::Bedrock::Threading::SharedAsync<
        ::nonstd::expected<::std::optional<::std::string>, ::Bedrock::Threading::CachedAsyncRetry>>;

    using TaskFunction = ::brstd::move_only_function<
        void(::nonstd::expected<::std::optional<::std::string>, ::Bedrock::Threading::CachedAsyncRetry>)>;

    struct CompletionHandlerInfo {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<1, 1>                                        mUnkd3d25a;
        ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnkbb2576;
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
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)> mUnkb2a400;
    ::ll::UntypedStorage<4, 4>                                       mUnk8dd932;
    ::ll::UntypedStorage<8, 24>                                      mUnka9a2d1;
    ::ll::UntypedStorage<1, 1>                                       mUnk472728;
    ::ll::UntypedStorage<8, 16>                                      mUnk7c8005;
    ::ll::UntypedStorage<8, 8>                                       mUnk36e8a2;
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

    virtual void
    addOnComplete(::std::function<void(::Bedrock::Threading::IAsyncResult<void> const&)> callback) /*override*/;

    virtual bool isReady() const /*override*/;

    virtual ::TaskRunResult run(::ITaskExecutionContext const* executionContext, bool isAsyncContext) /*override*/;

    virtual ::BackgroundTaskBase::DiagnosticInfo getDiagnosticInfo() const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI BackgroundTask(
        ::gsl::not_null<::IBackgroundTaskOwner*> group,
        ::TaskStartInfo const&                   startInfo,
        bool                                     isAsync,
        ::brstd::move_only_function<
            void(::nonstd::expected<::std::optional<::std::string>, ::Bedrock::Threading::CachedAsyncRetry>)> task
    );
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void _setPredecessor(
        ::Bedrock::Threading::SharedAsync<
            ::nonstd::expected<::std::optional<::std::string>, ::Bedrock::Threading::CachedAsyncRetry>> predecessor,
        bool                                                                                            linkCancellation
    );

    MCNAPI bool _tryTransitionTo(::TaskStatus newStatus, bool isRequest, bool predecessorCallback);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_C)
    BackgroundTask(
        ::gsl::not_null<::IBackgroundTaskOwner*> group,
        ::TaskStartInfo const&                   startInfo,
        bool                                     isAsync,
        ::brstd::move_only_function<
            void(::nonstd::expected<::std::optional<::std::string>, ::Bedrock::Threading::CachedAsyncRetry>)> task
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
        shared_ptr<::BackgroundTask<void, ::nonstd::expected<::std::optional<::std::string>, ::Bedrock::Threading::CachedAsyncRetry>>> create(
            ::gsl::not_null<::IBackgroundTaskOwner*> group,
            ::TaskStartInfo const&                   startInfo,
            ::Bedrock::Threading::Async<
                ::nonstd::expected<::std::optional<::std::string>, ::Bedrock::Threading::CachedAsyncRetry>> predecessor,
            bool                                                                                            isAsync,
            ::brstd::move_only_function<
                void(::nonstd::expected<::std::optional<::std::string>, ::Bedrock::Threading::CachedAsyncRetry>)> task
        );
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(
        ::gsl::not_null<::IBackgroundTaskOwner*> group,
        ::TaskStartInfo const&                   startInfo,
        bool                                     isAsync,
        ::brstd::move_only_function<
            void(::nonstd::expected<::std::optional<::std::string>, ::Bedrock::Threading::CachedAsyncRetry>)> task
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

    MCNAPI void $addOnComplete(::std::function<void(::Bedrock::Threading::IAsyncResult<void> const&)> callback);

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
class BackgroundTask<void, ::nonstd::expected<::Bedrock::Http::StatusCode, ::std::error_code>>
: public ::BackgroundTaskBase,
  public ::TaskDetails::
      BackgroundTaskDetails<void, ::nonstd::expected<::Bedrock::Http::StatusCode, ::std::error_code>> {
public:
    // BackgroundTask<void, nonstd::expected_lite::expected<Bedrock::Http::StatusCode, std::error_code>> inner types
    // declare
    // clang-format off
    struct CompletionHandlerInfo;
    // clang-format on

    // BackgroundTask<void, nonstd::expected_lite::expected<Bedrock::Http::StatusCode, std::error_code>> inner types
    // define
#if !defined(LL_PLAT_A)
    using AsyncResultType = void;
#endif

    using CompletionHandler = ::std::function<void(::Bedrock::Threading::IAsyncResult<void> const&)>;

    using PredecessorHandle =
        ::Bedrock::Threading::SharedAsync<::nonstd::expected<::Bedrock::Http::StatusCode, ::std::error_code>>;

    using TaskFunction =
        ::brstd::move_only_function<void(::nonstd::expected<::Bedrock::Http::StatusCode, ::std::error_code>)>;

    struct CompletionHandlerInfo {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<1, 1>                                        mUnkb6708d;
        ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnkaad5b1;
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
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)> mUnkfbfbf7;
    ::ll::UntypedStorage<4, 4>                                       mUnka90211;
    ::ll::UntypedStorage<8, 24>                                      mUnk4e973b;
    ::ll::UntypedStorage<1, 1>                                       mUnkf8a011;
    ::ll::UntypedStorage<8, 16>                                      mUnk13894b;
    ::ll::UntypedStorage<8, 8>                                       mUnk5163d1;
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
        ::gsl::not_null<::IBackgroundTaskOwner*>                                                              group,
        ::TaskStartInfo const&                                                                                startInfo,
        bool                                                                                                  isAsync,
        ::brstd::move_only_function<void(::nonstd::expected<::Bedrock::Http::StatusCode, ::std::error_code>)> task
    );
#endif

    MCNAPI void _setPredecessor(
        ::Bedrock::Threading::SharedAsync<::nonstd::expected<::Bedrock::Http::StatusCode, ::std::error_code>>
             predecessor,
        bool linkCancellation
    );

    MCNAPI bool _tryTransitionTo(::TaskStatus newStatus, bool isRequest, bool predecessorCallback);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    BackgroundTask(
        ::gsl::not_null<::IBackgroundTaskOwner*>                                                              group,
        ::TaskStartInfo const&                                                                                startInfo,
        bool                                                                                                  isAsync,
        ::brstd::move_only_function<void(::nonstd::expected<::Bedrock::Http::StatusCode, ::std::error_code>)> task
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
    static ::std::
        shared_ptr<::BackgroundTask<void, ::nonstd::expected<::Bedrock::Http::StatusCode, ::std::error_code>>> create(
            ::gsl::not_null<::IBackgroundTaskOwner*>                                                        group,
            ::TaskStartInfo const&                                                                          startInfo,
            ::Bedrock::Threading::Async<::nonstd::expected<::Bedrock::Http::StatusCode, ::std::error_code>> predecessor,
            bool                                                                                            isAsync,
            ::brstd::move_only_function<void(::nonstd::expected<::Bedrock::Http::StatusCode, ::std::error_code>)> task
        );
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::gsl::not_null<::IBackgroundTaskOwner*>                                                              group,
        ::TaskStartInfo const&                                                                                startInfo,
        bool                                                                                                  isAsync,
        ::brstd::move_only_function<void(::nonstd::expected<::Bedrock::Http::StatusCode, ::std::error_code>)> task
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
class BackgroundTask<void, ::nonstd::expected<::AsyncJoinAllow, ::AsyncJoinDeny>>
: public ::BackgroundTaskBase,
  public ::TaskDetails::BackgroundTaskDetails<void, ::nonstd::expected<::AsyncJoinAllow, ::AsyncJoinDeny>> {
public:
    // BackgroundTask<void, nonstd::expected_lite::expected<AsyncJoinAllow, AsyncJoinDeny>> inner types declare
    // clang-format off
    struct CompletionHandlerInfo;
    // clang-format on

    // BackgroundTask<void, nonstd::expected_lite::expected<AsyncJoinAllow, AsyncJoinDeny>> inner types define
#if !defined(LL_PLAT_A)
    using AsyncResultType = void;
#endif

    using CompletionHandler = ::std::function<void(::Bedrock::Threading::IAsyncResult<void> const&)>;

    using PredecessorHandle = ::Bedrock::Threading::SharedAsync<::nonstd::expected<::AsyncJoinAllow, ::AsyncJoinDeny>>;

    using TaskFunction = ::brstd::move_only_function<void(::nonstd::expected<::AsyncJoinAllow, ::AsyncJoinDeny>)>;

    struct CompletionHandlerInfo {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<1, 1>                                        mUnke82169;
        ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnkbaa338;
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
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)> mUnk195452;
    ::ll::UntypedStorage<4, 4>                                       mUnke535a6;
    ::ll::UntypedStorage<8, 24>                                      mUnk71db0a;
    ::ll::UntypedStorage<1, 1>                                       mUnkdf3c63;
    ::ll::UntypedStorage<8, 16>                                      mUnk9bb810;
    ::ll::UntypedStorage<8, 8>                                       mUnkabc514;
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
    MCNAPI bool _tryTransitionTo(::TaskStatus newStatus, bool isRequest, bool predecessorCallback);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BackgroundTask(
        ::gsl::not_null<::IBackgroundTaskOwner*>,
        ::TaskStartInfo const&,
        bool,
        ::brstd::move_only_function<void(::nonstd::expected<::AsyncJoinAllow, ::AsyncJoinDeny>)>
    );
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
    static ::std::shared_ptr<::BackgroundTask<void, ::nonstd::expected<::AsyncJoinAllow, ::AsyncJoinDeny>>> create(
        ::gsl::not_null<::IBackgroundTaskOwner*>                                                 group,
        ::TaskStartInfo const&                                                                   startInfo,
        ::Bedrock::Threading::Async<::nonstd::expected<::AsyncJoinAllow, ::AsyncJoinDeny>>       predecessor,
        bool                                                                                     isAsync,
        ::brstd::move_only_function<void(::nonstd::expected<::AsyncJoinAllow, ::AsyncJoinDeny>)> task
    );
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
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForIAsyncGetResult();

    MCNAPI static void** $vftableForBackgroundTaskDetails();
#endif
    // NOLINTEND
};

template <>
class BackgroundTask<void, ::std::error_code> : public ::BackgroundTaskBase,
                                                public ::TaskDetails::BackgroundTaskDetails<void, ::std::error_code> {
public:
    // BackgroundTask<void, std::error_code> inner types declare
    // clang-format off
    struct CompletionHandlerInfo;
    // clang-format on

    // BackgroundTask<void, std::error_code> inner types define
#if !defined(LL_PLAT_A)
    using AsyncResultType = void;
#endif

    using CompletionHandler = ::std::function<void(::Bedrock::Threading::IAsyncResult<void> const&)>;

    using PredecessorHandle = ::Bedrock::Threading::SharedAsync<::std::error_code>;

    using TaskFunction = ::brstd::move_only_function<void(::std::error_code)>;

    struct CompletionHandlerInfo {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<1, 1>                                        mUnka63d80;
        ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk27d7a1;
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
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)> mUnk6ad249;
    ::ll::UntypedStorage<4, 4>                                       mUnka9cc1f;
    ::ll::UntypedStorage<8, 24>                                      mUnk6ff6b4;
    ::ll::UntypedStorage<1, 1>                                       mUnkc21d9f;
    ::ll::UntypedStorage<8, 16>                                      mUnk636d63;
    ::ll::UntypedStorage<8, 8>                                       mUnkfd0c97;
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
    MCNAPI BackgroundTask(
        ::gsl::not_null<::IBackgroundTaskOwner*>             group,
        ::TaskStartInfo const&                               startInfo,
        bool                                                 isAsync,
        ::brstd::move_only_function<void(::std::error_code)> task
    );

    MCNAPI void
    _setPredecessor(::Bedrock::Threading::SharedAsync<::std::error_code> predecessor, bool linkCancellation);

    MCNAPI bool _tryTransitionTo(::TaskStatus newStatus, bool isRequest, bool predecessorCallback);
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
    static ::std::shared_ptr<::BackgroundTask<void, ::std::error_code>> create(
        ::gsl::not_null<::IBackgroundTaskOwner*>             group,
        ::TaskStartInfo const&                               startInfo,
        ::Bedrock::Threading::Async<::std::error_code>       predecessor,
        bool                                                 isAsync,
        ::brstd::move_only_function<void(::std::error_code)> task
    );
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::gsl::not_null<::IBackgroundTaskOwner*>             group,
        ::TaskStartInfo const&                               startInfo,
        bool                                                 isAsync,
        ::brstd::move_only_function<void(::std::error_code)> task
    );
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

#if !defined(LL_PLAT_A)
template <>
class BackgroundTask<void, ::Editor::Playtest::SessionResult>
: public ::BackgroundTaskBase, public ::TaskDetails::BackgroundTaskDetails<void, ::Editor::Playtest::SessionResult> {
public:
    // BackgroundTask<void, Editor::Playtest::SessionResult> inner types declare
    // clang-format off
    struct CompletionHandlerInfo;
    // clang-format on

    // BackgroundTask<void, Editor::Playtest::SessionResult> inner types define
    using AsyncResultType = void;

    using CompletionHandler = ::std::function<void(::Bedrock::Threading::IAsyncResult<void> const&)>;

    using PredecessorHandle = ::Bedrock::Threading::SharedAsync<::Editor::Playtest::SessionResult>;

    using TaskFunction = ::brstd::move_only_function<void(::Editor::Playtest::SessionResult)>;

    struct CompletionHandlerInfo {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<1, 1>  mUnk630e8a;
        ::ll::UntypedStorage<8, 64> mUnk6b5a6f;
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
    ::ll::UntypedStorage<8, 80> mUnkbf7dd4;
    ::ll::UntypedStorage<4, 4>  mUnk6d07be;
    ::ll::UntypedStorage<8, 24> mUnk108e19;
    ::ll::UntypedStorage<1, 1>  mUnk2e42d0;
    ::ll::UntypedStorage<8, 16> mUnkd40341;
    ::ll::UntypedStorage<8, 8>  mUnkaeb393;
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
    MCNAPI bool _tryTransitionTo(::TaskStatus newStatus, bool isRequest, bool predecessorCallback);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BackgroundTask(
        ::gsl::not_null<::IBackgroundTaskOwner*>,
        ::TaskStartInfo const&,
        bool,
        ::brstd::move_only_function<void(::Editor::Playtest::SessionResult)>
    );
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
    MCAPI static ::std::shared_ptr<::BackgroundTask<void, ::Editor::Playtest::SessionResult>> create(
        ::gsl::not_null<::IBackgroundTaskOwner*>                             group,
        ::TaskStartInfo const&                                               startInfo,
        ::Bedrock::Threading::Async<::Editor::Playtest::SessionResult>       predecessor,
        bool                                                                 isAsync,
        ::brstd::move_only_function<void(::Editor::Playtest::SessionResult)> task
    );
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
};
#endif

template <>
#if !defined(LL_PLAT_A)
class BackgroundTask<void, ::FileArchiver::Result> : public ::BackgroundTaskBase,
                                                     public ::ll::UntypedStorage<8, 216>
#else
class alignas(16) BackgroundTask<void, ::FileArchiver::Result> : public ::BackgroundTaskBase,
                                                                 public ::ll::UntypedStorage<4, 188>
#endif
{
public:
    // BackgroundTask<void, FileArchiver::Result> inner types declare
    // clang-format off
    struct CompletionHandlerInfo;
    // clang-format on

    // BackgroundTask<void, FileArchiver::Result> inner types define
#if !defined(LL_PLAT_A)
    using AsyncResultType = void;
#endif

    using CompletionHandler = ::std::function<void(::Bedrock::Threading::IAsyncResult<void> const&)>;

    using PredecessorHandle = ::Bedrock::Threading::SharedAsync<::FileArchiver::Result>;

    using TaskFunction = ::brstd::move_only_function<void(::FileArchiver::Result)>;

    struct CompletionHandlerInfo {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<1, 1>                                        mUnk2cf5d6;
        ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnkb1d7bc;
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
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)> mUnkd8fa7e;
    ::ll::UntypedStorage<4, 4>                                       mUnk2ae97e;
    ::ll::UntypedStorage<8, 24>                                      mUnka816ea;
    ::ll::UntypedStorage<1, 1>                                       mUnk2dcdd2;
    ::ll::UntypedStorage<8, 16>                                      mUnk9bd7c2;
    ::ll::UntypedStorage<8, 8>                                       mUnk2c5d77;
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
        ::gsl::not_null<::IBackgroundTaskOwner*>                  group,
        ::TaskStartInfo const&                                    startInfo,
        bool                                                      isAsync,
        ::brstd::move_only_function<void(::FileArchiver::Result)> task
    );

    MCNAPI void
    _setPredecessor(::Bedrock::Threading::SharedAsync<::FileArchiver::Result> predecessor, bool linkCancellation);
#endif

    MCNAPI bool _tryTransitionTo(::TaskStatus newStatus, bool isRequest, bool predecessorCallback);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    BackgroundTask(
        ::gsl::not_null<::IBackgroundTaskOwner*>                  group,
        ::TaskStartInfo const&                                    startInfo,
        bool                                                      isAsync,
        ::brstd::move_only_function<void(::FileArchiver::Result)> task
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
    static ::std::shared_ptr<::BackgroundTask<void, ::FileArchiver::Result>> create(
        ::gsl::not_null<::IBackgroundTaskOwner*>                  group,
        ::TaskStartInfo const&                                    startInfo,
        ::Bedrock::Threading::Async<::FileArchiver::Result>       predecessor,
        bool                                                      isAsync,
        ::brstd::move_only_function<void(::FileArchiver::Result)> task
    );
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::gsl::not_null<::IBackgroundTaskOwner*>                  group,
        ::TaskStartInfo const&                                    startInfo,
        bool                                                      isAsync,
        ::brstd::move_only_function<void(::FileArchiver::Result)> task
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
class BackgroundTask<void, ::MinecraftServiceKeyInfo>
: public ::BackgroundTaskBase, public ::TaskDetails::BackgroundTaskDetails<void, ::MinecraftServiceKeyInfo> {
public:
    // BackgroundTask<void, MinecraftServiceKeyInfo> inner types declare
    // clang-format off
    struct CompletionHandlerInfo;
    // clang-format on

    // BackgroundTask<void, MinecraftServiceKeyInfo> inner types define
#if !defined(LL_PLAT_A)
    using AsyncResultType = void;
#endif

    using CompletionHandler = ::std::function<void(::Bedrock::Threading::IAsyncResult<void> const&)>;

    using PredecessorHandle = ::Bedrock::Threading::SharedAsync<::MinecraftServiceKeyInfo>;

    using TaskFunction = ::brstd::move_only_function<void(::MinecraftServiceKeyInfo)>;

    struct CompletionHandlerInfo {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<1, 1>                                        mUnk83666d;
        ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnkb14008;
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
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)> mUnk76365f;
    ::ll::UntypedStorage<4, 4>                                       mUnke21e67;
    ::ll::UntypedStorage<8, 24>                                      mUnkf75e08;
    ::ll::UntypedStorage<1, 1>                                       mUnk10ef83;
    ::ll::UntypedStorage<8, 16>                                      mUnk40fcf3;
    ::ll::UntypedStorage<8, 8>                                       mUnk150e24;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    virtual ~BackgroundTask() /*override*/;
#endif

#if !defined(LL_PLAT_S)
    virtual ~BackgroundTask() /*override*/ = default;
#endif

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
#if defined(LL_PLAT_S)
    MCNAPI bool _tryTransitionTo(::TaskStatus newStatus, bool isRequest, bool predecessorCallback);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BackgroundTask(
        ::gsl::not_null<::IBackgroundTaskOwner*>,
        ::TaskStartInfo const&,
        bool,
        ::brstd::move_only_function<void(::MinecraftServiceKeyInfo)>
    );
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
#if defined(LL_PLAT_S)
    MCAPI static ::std::shared_ptr<::BackgroundTask<void, ::MinecraftServiceKeyInfo>> create(
        ::gsl::not_null<::IBackgroundTaskOwner*>                     group,
        ::TaskStartInfo const&                                       startInfo,
        ::Bedrock::Threading::Async<::MinecraftServiceKeyInfo>       predecessor,
        bool                                                         isAsync,
        ::brstd::move_only_function<void(::MinecraftServiceKeyInfo)> task
    );
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    MCNAPI ::Bedrock::Threading::AsyncStatus $getStatus() const;

    MCNAPI ::std::error_code $getError() const;

    MCNAPI void $cancel();

    MCNAPI void $addOnComplete(::std::function<void(::Bedrock::Threading::IAsyncResult<void> const&)> callback);

    MCNAPI bool $isReady() const;

    MCNAPI ::TaskRunResult $run(::ITaskExecutionContext const* executionContext, bool isAsyncContext);

    MCNAPI ::BackgroundTaskBase::DiagnosticInfo $getDiagnosticInfo() const;
#endif
    // NOLINTEND
};

template <>
class BackgroundTask<void, ::PackCommand::PackCommandResult>
: public ::BackgroundTaskBase, public ::TaskDetails::BackgroundTaskDetails<void, ::PackCommand::PackCommandResult> {
public:
    // BackgroundTask<void, PackCommand::PackCommandResult> inner types declare
    // clang-format off
    struct CompletionHandlerInfo;
    // clang-format on

    // BackgroundTask<void, PackCommand::PackCommandResult> inner types define
#if !defined(LL_PLAT_A)
    using AsyncResultType = void;
#endif

    using CompletionHandler = ::std::function<void(::Bedrock::Threading::IAsyncResult<void> const&)>;

    using PredecessorHandle = ::Bedrock::Threading::SharedAsync<::PackCommand::PackCommandResult>;

    using TaskFunction = ::brstd::move_only_function<void(::PackCommand::PackCommandResult)>;

    struct CompletionHandlerInfo {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<1, 1>                                        mUnkb1016b;
        ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk704b33;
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
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)> mUnk689eb5;
    ::ll::UntypedStorage<4, 4>                                       mUnk1fc886;
    ::ll::UntypedStorage<8, 24>                                      mUnka2f5be;
    ::ll::UntypedStorage<1, 1>                                       mUnk573e68;
    ::ll::UntypedStorage<8, 16>                                      mUnk3cfb1e;
    ::ll::UntypedStorage<8, 8>                                       mUnk4abe30;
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
    MCNAPI bool _tryTransitionTo(::TaskStatus newStatus, bool isRequest, bool predecessorCallback);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BackgroundTask(
        ::gsl::not_null<::IBackgroundTaskOwner*>,
        ::TaskStartInfo const&,
        bool,
        ::brstd::move_only_function<void(::PackCommand::PackCommandResult)>
    );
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
    static ::std::shared_ptr<::BackgroundTask<void, ::PackCommand::PackCommandResult>> create(
        ::gsl::not_null<::IBackgroundTaskOwner*>                            group,
        ::TaskStartInfo const&                                              startInfo,
        ::Bedrock::Threading::Async<::PackCommand::PackCommandResult>       predecessor,
        bool                                                                isAsync,
        ::brstd::move_only_function<void(::PackCommand::PackCommandResult)> task
    );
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
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForIAsyncGetResult();

    MCNAPI static void** $vftableForBackgroundTaskDetails();
#endif
    // NOLINTEND
};

template <>
class BackgroundTask<void, ::Safety::TextFilterResult>
: public ::BackgroundTaskBase, public ::TaskDetails::BackgroundTaskDetails<void, ::Safety::TextFilterResult> {
public:
    // BackgroundTask<void, Safety::TextFilterResult> inner types declare
    // clang-format off
    struct CompletionHandlerInfo;
    // clang-format on

    // BackgroundTask<void, Safety::TextFilterResult> inner types define
#if !defined(LL_PLAT_A)
    using AsyncResultType = void;
#endif

    using CompletionHandler = ::std::function<void(::Bedrock::Threading::IAsyncResult<void> const&)>;

    using PredecessorHandle = ::Bedrock::Threading::SharedAsync<::Safety::TextFilterResult>;

    using TaskFunction = ::brstd::move_only_function<void(::Safety::TextFilterResult)>;

    struct CompletionHandlerInfo {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<1, 1>                                        mUnkfed6f9;
        ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk3c2c0b;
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
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)> mUnk35ec29;
    ::ll::UntypedStorage<4, 4>                                       mUnk6488c0;
    ::ll::UntypedStorage<8, 24>                                      mUnk63f6c4;
    ::ll::UntypedStorage<1, 1>                                       mUnka3006d;
    ::ll::UntypedStorage<8, 16>                                      mUnk26c07a;
    ::ll::UntypedStorage<8, 8>                                       mUnk61c2d1;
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
        ::gsl::not_null<::IBackgroundTaskOwner*>                      group,
        ::TaskStartInfo const&                                        startInfo,
        bool                                                          isAsync,
        ::brstd::move_only_function<void(::Safety::TextFilterResult)> task
    );
#endif

    MCNAPI void
    _setPredecessor(::Bedrock::Threading::SharedAsync<::Safety::TextFilterResult> predecessor, bool linkCancellation);

    MCNAPI bool _tryTransitionTo(::TaskStatus newStatus, bool isRequest, bool predecessorCallback);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    BackgroundTask(
        ::gsl::not_null<::IBackgroundTaskOwner*>                      group,
        ::TaskStartInfo const&                                        startInfo,
        bool                                                          isAsync,
        ::brstd::move_only_function<void(::Safety::TextFilterResult)> task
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
    static ::std::shared_ptr<::BackgroundTask<void, ::Safety::TextFilterResult>> create(
        ::gsl::not_null<::IBackgroundTaskOwner*>                      group,
        ::TaskStartInfo const&                                        startInfo,
        ::Bedrock::Threading::Async<::Safety::TextFilterResult>       predecessor,
        bool                                                          isAsync,
        ::brstd::move_only_function<void(::Safety::TextFilterResult)> task
    );
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::gsl::not_null<::IBackgroundTaskOwner*>                      group,
        ::TaskStartInfo const&                                        startInfo,
        bool                                                          isAsync,
        ::brstd::move_only_function<void(::Safety::TextFilterResult)> task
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
class BackgroundTask<void, void> : public ::BackgroundTaskBase,
                                   public ::TaskDetails::BackgroundTaskDetails<void, void> {
public:
    // BackgroundTask<void, void> inner types declare
    // clang-format off
    struct CompletionHandlerInfo;
    // clang-format on

    // BackgroundTask<void, void> inner types define
#if !defined(LL_PLAT_A)
    using AsyncResultType = void;
#endif

    using CompletionHandler = ::std::function<void(::Bedrock::Threading::IAsyncResult<void> const&)>;

    using PredecessorHandle = ::Bedrock::Threading::SharedAsync<void>;

    using TaskFunction = ::brstd::move_only_function<void()>;

    struct CompletionHandlerInfo {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<1, 1>                                        mUnk56e67d;
        ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnke76872;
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
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)> mUnk2c2745;
    ::ll::UntypedStorage<4, 4>                                       mUnkcac421;
    ::ll::UntypedStorage<8, 24>                                      mUnk7bc2a4;
    ::ll::UntypedStorage<1, 1>                                       mUnk52d6da;
    ::ll::UntypedStorage<8, 16>                                      mUnk5f3eee;
    ::ll::UntypedStorage<8, 8>                                       mUnk58a739;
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
        ::gsl::not_null<::IBackgroundTaskOwner*> group,
        ::TaskStartInfo const&                   startInfo,
        bool                                     isAsync,
        ::brstd::move_only_function<void()>      task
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
        ::gsl::not_null<::IBackgroundTaskOwner*> group,
        ::TaskStartInfo const&                   startInfo,
        bool                                     isAsync,
        ::brstd::move_only_function<void()>      task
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
    static ::std::shared_ptr<::BackgroundTask<void, void>> create(
        ::gsl::not_null<::IBackgroundTaskOwner*> group,
        ::TaskStartInfo const&                   startInfo,
        ::Bedrock::Threading::Async<void>        predecessor,
        bool                                     isAsync,
        ::brstd::move_only_function<void()>      task
    );
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::gsl::not_null<::IBackgroundTaskOwner*> group,
        ::TaskStartInfo const&                   startInfo,
        bool                                     isAsync,
        ::brstd::move_only_function<void()>      task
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
