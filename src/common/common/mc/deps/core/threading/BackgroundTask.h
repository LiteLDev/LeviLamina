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
#if defined(LL_PLAT_S)
#include "mc/deps/json/Value.h"
#include "mc/diagnostics/LogAreaID.h"
#endif
#if !defined(LL_PLAT_A)
#include "mc/editor/services/playtest/SessionResult.h"
#endif
#if defined(LL_PLAT_S)
#include "mc/network/services/CachedAsyncRetry.h"
#include "mc/platform/CallStack.h"
#include "mc/platform/Copyable.h"
#include "mc/platform/ErrorInfo.h"
#include "mc/platform/Result.h"
#endif
#include "mc/platform/brstd/move_only_function.h"
#if defined(LL_PLAT_S)
#include "mc/platform/diagnostics/LogLevel.h"
#endif
#include "mc/world/level/FileArchiver.h"

// auto generated forward declare list
// clang-format off
class IBackgroundTaskOwner;
class ITaskExecutionContext;
class TaskResult;
class TaskStatus;
#if !defined(LL_PLAT_S)
namespace Bedrock { template <typename T0, typename T1> class Result; }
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
namespace Json { class Value; }
#endif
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
        ::ll::UntypedStorage<1, 1>                                        mUnk951b69;
        ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk28f60c;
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
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)> mUnk517764;
    ::ll::UntypedStorage<4, 4>                                       mUnke3a4f9;
    ::ll::UntypedStorage<8, 24>                                      mUnke09ae0;
    ::ll::UntypedStorage<1, 1>                                       mUnkbf69c1;
    ::ll::UntypedStorage<8, 16>                                      mUnk308c7d;
    ::ll::UntypedStorage<8, 8>                                       mUnkd37e40;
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
        ::ll::UntypedStorage<1, 1>                                        mUnk951b69;
        ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk28f60c;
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
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)> mUnk517764;
    ::ll::UntypedStorage<4, 4>                                       mUnke3a4f9;
    ::ll::UntypedStorage<8, 24>                                      mUnke09ae0;
    ::ll::UntypedStorage<1, 1>                                       mUnkbf69c1;
    ::ll::UntypedStorage<8, 16>                                      mUnk308c7d;
    ::ll::UntypedStorage<8, 8>                                       mUnkd37e40;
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
        ::ll::UntypedStorage<1, 1>                                        mUnk951b69;
        ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk28f60c;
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
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)> mUnk517764;
    ::ll::UntypedStorage<4, 4>                                       mUnke3a4f9;
    ::ll::UntypedStorage<8, 24>                                      mUnke09ae0;
    ::ll::UntypedStorage<1, 1>                                       mUnkbf69c1;
    ::ll::UntypedStorage<8, 16>                                      mUnk308c7d;
    ::ll::UntypedStorage<8, 8>                                       mUnkd37e40;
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
        ::ll::UntypedStorage<1, 1>                                        mUnk951b69;
        ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk28f60c;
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
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)> mUnk517764;
    ::ll::UntypedStorage<4, 4>                                       mUnke3a4f9;
    ::ll::UntypedStorage<8, 24>                                      mUnke09ae0;
    ::ll::UntypedStorage<1, 1>                                       mUnkbf69c1;
    ::ll::UntypedStorage<8, 16>                                      mUnk308c7d;
    ::ll::UntypedStorage<8, 8>                                       mUnkd37e40;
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
        ::ll::UntypedStorage<1, 1>                                        mUnk951b69;
        ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk28f60c;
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
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)> mUnk517764;
    ::ll::UntypedStorage<4, 4>                                       mUnke3a4f9;
    ::ll::UntypedStorage<8, 24>                                      mUnke09ae0;
    ::ll::UntypedStorage<1, 1>                                       mUnkbf69c1;
    ::ll::UntypedStorage<8, 16>                                      mUnk308c7d;
    ::ll::UntypedStorage<8, 8>                                       mUnkd37e40;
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
        ::ll::UntypedStorage<1, 1>                                        mUnk951b69;
        ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk28f60c;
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
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)> mUnk517764;
    ::ll::UntypedStorage<4, 4>                                       mUnke3a4f9;
    ::ll::UntypedStorage<8, 24>                                      mUnke09ae0;
    ::ll::UntypedStorage<1, 1>                                       mUnkbf69c1;
    ::ll::UntypedStorage<8, 16>                                      mUnk308c7d;
    ::ll::UntypedStorage<8, 8>                                       mUnkd37e40;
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
        ::ll::UntypedStorage<1, 1>                                        mUnk951b69;
        ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk28f60c;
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
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)> mUnk517764;
    ::ll::UntypedStorage<4, 4>                                       mUnke3a4f9;
    ::ll::UntypedStorage<8, 24>                                      mUnke09ae0;
    ::ll::UntypedStorage<1, 1>                                       mUnkbf69c1;
    ::ll::UntypedStorage<8, 16>                                      mUnk308c7d;
    ::ll::UntypedStorage<8, 8>                                       mUnkd37e40;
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
        ::ll::UntypedStorage<1, 1>                                        mUnk951b69;
        ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk28f60c;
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
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)> mUnk517764;
    ::ll::UntypedStorage<4, 4>                                       mUnke3a4f9;
    ::ll::UntypedStorage<8, 24>                                      mUnke09ae0;
    ::ll::UntypedStorage<1, 1>                                       mUnkbf69c1;
    ::ll::UntypedStorage<8, 16>                                      mUnk308c7d;
    ::ll::UntypedStorage<8, 8>                                       mUnkd37e40;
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
        ::ll::UntypedStorage<1, 1>                                        mUnk951b69;
        ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk28f60c;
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
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)> mUnk517764;
    ::ll::UntypedStorage<4, 4>                                       mUnke3a4f9;
    ::ll::UntypedStorage<8, 24>                                      mUnke09ae0;
    ::ll::UntypedStorage<1, 1>                                       mUnkbf69c1;
    ::ll::UntypedStorage<8, 16>                                      mUnk308c7d;
    ::ll::UntypedStorage<8, 8>                                       mUnkd37e40;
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
        ::ll::UntypedStorage<1, 1>                                        mUnk951b69;
        ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk28f60c;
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
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)> mUnk517764;
    ::ll::UntypedStorage<4, 4>                                       mUnke3a4f9;
    ::ll::UntypedStorage<8, 24>                                      mUnke09ae0;
    ::ll::UntypedStorage<1, 1>                                       mUnkbf69c1;
    ::ll::UntypedStorage<8, 16>                                      mUnk308c7d;
    ::ll::UntypedStorage<8, 8>                                       mUnkd37e40;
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
        ::ll::UntypedStorage<1, 1>                                        mUnk951b69;
        ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk28f60c;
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
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)> mUnk517764;
    ::ll::UntypedStorage<4, 4>                                       mUnke3a4f9;
    ::ll::UntypedStorage<8, 24>                                      mUnke09ae0;
    ::ll::UntypedStorage<1, 1>                                       mUnkbf69c1;
    ::ll::UntypedStorage<8, 16>                                      mUnk308c7d;
    ::ll::UntypedStorage<8, 8>                                       mUnkd37e40;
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
        ::ll::UntypedStorage<1, 1>                                        mUnk951b69;
        ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk28f60c;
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
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)> mUnk517764;
    ::ll::UntypedStorage<4, 4>                                       mUnke3a4f9;
    ::ll::UntypedStorage<8, 24>                                      mUnke09ae0;
    ::ll::UntypedStorage<1, 1>                                       mUnkbf69c1;
    ::ll::UntypedStorage<8, 16>                                      mUnk308c7d;
    ::ll::UntypedStorage<8, 8>                                       mUnkd37e40;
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
        ::ll::UntypedStorage<1, 1>                                        mUnk951b69;
        ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk28f60c;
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
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)> mUnk517764;
    ::ll::UntypedStorage<4, 4>                                       mUnke3a4f9;
    ::ll::UntypedStorage<8, 24>                                      mUnke09ae0;
    ::ll::UntypedStorage<1, 1>                                       mUnkbf69c1;
    ::ll::UntypedStorage<8, 16>                                      mUnk308c7d;
    ::ll::UntypedStorage<8, 8>                                       mUnkd37e40;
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
        ::ll::UntypedStorage<1, 1>                                        mUnk951b69;
        ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk28f60c;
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
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)> mUnk517764;
    ::ll::UntypedStorage<4, 4>                                       mUnke3a4f9;
    ::ll::UntypedStorage<8, 24>                                      mUnke09ae0;
    ::ll::UntypedStorage<1, 1>                                       mUnkbf69c1;
    ::ll::UntypedStorage<8, 16>                                      mUnk308c7d;
    ::ll::UntypedStorage<8, 8>                                       mUnkd37e40;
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
        ::ll::UntypedStorage<1, 1>  mUnk951b69;
        ::ll::UntypedStorage<8, 64> mUnk28f60c;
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
    ::ll::UntypedStorage<8, 80> mUnk517764;
    ::ll::UntypedStorage<4, 4>  mUnke3a4f9;
    ::ll::UntypedStorage<8, 24> mUnke09ae0;
    ::ll::UntypedStorage<1, 1>  mUnkbf69c1;
    ::ll::UntypedStorage<8, 16> mUnk308c7d;
    ::ll::UntypedStorage<8, 8>  mUnkd37e40;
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
        ::ll::UntypedStorage<1, 1>                                        mUnk951b69;
        ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk28f60c;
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
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)> mUnk517764;
    ::ll::UntypedStorage<4, 4>                                       mUnke3a4f9;
    ::ll::UntypedStorage<8, 24>                                      mUnke09ae0;
    ::ll::UntypedStorage<1, 1>                                       mUnkbf69c1;
    ::ll::UntypedStorage<8, 16>                                      mUnk308c7d;
    ::ll::UntypedStorage<8, 8>                                       mUnkd37e40;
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
        ::ll::UntypedStorage<1, 1>                                        mUnk951b69;
        ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk28f60c;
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
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)> mUnk517764;
    ::ll::UntypedStorage<4, 4>                                       mUnke3a4f9;
    ::ll::UntypedStorage<8, 24>                                      mUnke09ae0;
    ::ll::UntypedStorage<1, 1>                                       mUnkbf69c1;
    ::ll::UntypedStorage<8, 16>                                      mUnk308c7d;
    ::ll::UntypedStorage<8, 8>                                       mUnkd37e40;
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
        ::ll::UntypedStorage<1, 1>                                        mUnk951b69;
        ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk28f60c;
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
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)> mUnk517764;
    ::ll::UntypedStorage<4, 4>                                       mUnke3a4f9;
    ::ll::UntypedStorage<8, 24>                                      mUnke09ae0;
    ::ll::UntypedStorage<1, 1>                                       mUnkbf69c1;
    ::ll::UntypedStorage<8, 16>                                      mUnk308c7d;
    ::ll::UntypedStorage<8, 8>                                       mUnkd37e40;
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
        ::ll::UntypedStorage<1, 1>                                        mUnk951b69;
        ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk28f60c;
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
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)> mUnk517764;
    ::ll::UntypedStorage<4, 4>                                       mUnke3a4f9;
    ::ll::UntypedStorage<8, 24>                                      mUnke09ae0;
    ::ll::UntypedStorage<1, 1>                                       mUnkbf69c1;
    ::ll::UntypedStorage<8, 16>                                      mUnk308c7d;
    ::ll::UntypedStorage<8, 8>                                       mUnkd37e40;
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
        ::ll::UntypedStorage<1, 1>                                        mUnk951b69;
        ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk28f60c;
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
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)> mUnk517764;
    ::ll::UntypedStorage<4, 4>                                       mUnke3a4f9;
    ::ll::UntypedStorage<8, 24>                                      mUnke09ae0;
    ::ll::UntypedStorage<1, 1>                                       mUnkbf69c1;
    ::ll::UntypedStorage<8, 16>                                      mUnk308c7d;
    ::ll::UntypedStorage<8, 8>                                       mUnkd37e40;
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
        ::ll::UntypedStorage<1, 1>                                        mUnk951b69;
        ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk28f60c;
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
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)> mUnk517764;
    ::ll::UntypedStorage<4, 4>                                       mUnke3a4f9;
    ::ll::UntypedStorage<8, 24>                                      mUnke09ae0;
    ::ll::UntypedStorage<1, 1>                                       mUnkbf69c1;
    ::ll::UntypedStorage<8, 16>                                      mUnk308c7d;
    ::ll::UntypedStorage<8, 8>                                       mUnkd37e40;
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
        ::ll::UntypedStorage<1, 1>                                        mUnk951b69;
        ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk28f60c;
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
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)> mUnk517764;
    ::ll::UntypedStorage<4, 4>                                       mUnke3a4f9;
    ::ll::UntypedStorage<8, 24>                                      mUnke09ae0;
    ::ll::UntypedStorage<1, 1>                                       mUnkbf69c1;
    ::ll::UntypedStorage<8, 16>                                      mUnk308c7d;
    ::ll::UntypedStorage<8, 8>                                       mUnkd37e40;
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
        ::ll::UntypedStorage<1, 1>                                        mUnk951b69;
        ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk28f60c;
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
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)> mUnk517764;
    ::ll::UntypedStorage<4, 4>                                       mUnke3a4f9;
    ::ll::UntypedStorage<8, 24>                                      mUnke09ae0;
    ::ll::UntypedStorage<1, 1>                                       mUnkbf69c1;
    ::ll::UntypedStorage<8, 16>                                      mUnk308c7d;
    ::ll::UntypedStorage<8, 8>                                       mUnkd37e40;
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
        ::ll::UntypedStorage<1, 1>                                        mUnk951b69;
        ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk28f60c;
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
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)> mUnk517764;
    ::ll::UntypedStorage<4, 4>                                       mUnke3a4f9;
    ::ll::UntypedStorage<8, 24>                                      mUnke09ae0;
    ::ll::UntypedStorage<1, 1>                                       mUnkbf69c1;
    ::ll::UntypedStorage<8, 16>                                      mUnk308c7d;
    ::ll::UntypedStorage<8, 8>                                       mUnkd37e40;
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
        ::ll::UntypedStorage<1, 1>                                        mUnk951b69;
        ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk28f60c;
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
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)> mUnk517764;
    ::ll::UntypedStorage<4, 4>                                       mUnke3a4f9;
    ::ll::UntypedStorage<8, 24>                                      mUnke09ae0;
    ::ll::UntypedStorage<1, 1>                                       mUnkbf69c1;
    ::ll::UntypedStorage<8, 16>                                      mUnk308c7d;
    ::ll::UntypedStorage<8, 8>                                       mUnkd37e40;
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
        ::ll::UntypedStorage<1, 1>                                        mUnk951b69;
        ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk28f60c;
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
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)> mUnk517764;
    ::ll::UntypedStorage<4, 4>                                       mUnke3a4f9;
    ::ll::UntypedStorage<8, 24>                                      mUnke09ae0;
    ::ll::UntypedStorage<1, 1>                                       mUnkbf69c1;
    ::ll::UntypedStorage<8, 16>                                      mUnk308c7d;
    ::ll::UntypedStorage<8, 8>                                       mUnkd37e40;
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
        ::ll::UntypedStorage<1, 1>                                        mUnk951b69;
        ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk28f60c;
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
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)> mUnk517764;
    ::ll::UntypedStorage<4, 4>                                       mUnke3a4f9;
    ::ll::UntypedStorage<8, 24>                                      mUnke09ae0;
    ::ll::UntypedStorage<1, 1>                                       mUnkbf69c1;
    ::ll::UntypedStorage<8, 16>                                      mUnk308c7d;
    ::ll::UntypedStorage<8, 8>                                       mUnkd37e40;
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
        ::ll::UntypedStorage<1, 1>                                        mUnk951b69;
        ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk28f60c;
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
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)> mUnk517764;
    ::ll::UntypedStorage<4, 4>                                       mUnke3a4f9;
    ::ll::UntypedStorage<8, 24>                                      mUnke09ae0;
    ::ll::UntypedStorage<1, 1>                                       mUnkbf69c1;
    ::ll::UntypedStorage<8, 16>                                      mUnk308c7d;
    ::ll::UntypedStorage<8, 8>                                       mUnkd37e40;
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
        ::ll::UntypedStorage<1, 1>                                        mUnk951b69;
        ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk28f60c;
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
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)> mUnk517764;
    ::ll::UntypedStorage<4, 4>                                       mUnke3a4f9;
    ::ll::UntypedStorage<8, 24>                                      mUnke09ae0;
    ::ll::UntypedStorage<1, 1>                                       mUnkbf69c1;
    ::ll::UntypedStorage<8, 16>                                      mUnk308c7d;
    ::ll::UntypedStorage<8, 8>                                       mUnkd37e40;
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
        ::ll::UntypedStorage<1, 1>                                        mUnk951b69;
        ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk28f60c;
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
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)> mUnk517764;
    ::ll::UntypedStorage<4, 4>                                       mUnke3a4f9;
    ::ll::UntypedStorage<8, 24>                                      mUnke09ae0;
    ::ll::UntypedStorage<1, 1>                                       mUnkbf69c1;
    ::ll::UntypedStorage<8, 16>                                      mUnk308c7d;
    ::ll::UntypedStorage<8, 8>                                       mUnkd37e40;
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
        ::ll::UntypedStorage<1, 1>                                        mUnk951b69;
        ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk28f60c;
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
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)> mUnk517764;
    ::ll::UntypedStorage<4, 4>                                       mUnke3a4f9;
    ::ll::UntypedStorage<8, 24>                                      mUnke09ae0;
    ::ll::UntypedStorage<1, 1>                                       mUnkbf69c1;
    ::ll::UntypedStorage<8, 16>                                      mUnk308c7d;
    ::ll::UntypedStorage<8, 8>                                       mUnkd37e40;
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
        ::ll::UntypedStorage<1, 1>  mUnk951b69;
        ::ll::UntypedStorage<8, 64> mUnk28f60c;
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
    ::ll::UntypedStorage<8, 80> mUnk517764;
    ::ll::UntypedStorage<4, 4>  mUnke3a4f9;
    ::ll::UntypedStorage<8, 24> mUnke09ae0;
    ::ll::UntypedStorage<1, 1>  mUnkbf69c1;
    ::ll::UntypedStorage<8, 16> mUnk308c7d;
    ::ll::UntypedStorage<8, 8>  mUnkd37e40;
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
                                                                 public ::ll::UntypedStorage<8, 184>,
                                                                 public ::ll::UntypedStorage<4, 4>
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
        ::ll::UntypedStorage<1, 1>                                        mUnk951b69;
        ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk28f60c;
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
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)> mUnk517764;
    ::ll::UntypedStorage<4, 4>                                       mUnke3a4f9;
    ::ll::UntypedStorage<8, 24>                                      mUnke09ae0;
    ::ll::UntypedStorage<1, 1>                                       mUnkbf69c1;
    ::ll::UntypedStorage<8, 16>                                      mUnk308c7d;
    ::ll::UntypedStorage<8, 8>                                       mUnkd37e40;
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
        ::ll::UntypedStorage<1, 1>                                        mUnk951b69;
        ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk28f60c;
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
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)> mUnk517764;
    ::ll::UntypedStorage<4, 4>                                       mUnke3a4f9;
    ::ll::UntypedStorage<8, 24>                                      mUnke09ae0;
    ::ll::UntypedStorage<1, 1>                                       mUnkbf69c1;
    ::ll::UntypedStorage<8, 16>                                      mUnk308c7d;
    ::ll::UntypedStorage<8, 8>                                       mUnkd37e40;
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
        ::ll::UntypedStorage<1, 1>                                        mUnk951b69;
        ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk28f60c;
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
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)> mUnk517764;
    ::ll::UntypedStorage<4, 4>                                       mUnke3a4f9;
    ::ll::UntypedStorage<8, 24>                                      mUnke09ae0;
    ::ll::UntypedStorage<1, 1>                                       mUnkbf69c1;
    ::ll::UntypedStorage<8, 16>                                      mUnk308c7d;
    ::ll::UntypedStorage<8, 8>                                       mUnkd37e40;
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
        ::ll::UntypedStorage<1, 1>                                        mUnk951b69;
        ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk28f60c;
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
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)> mUnk517764;
    ::ll::UntypedStorage<4, 4>                                       mUnke3a4f9;
    ::ll::UntypedStorage<8, 24>                                      mUnke09ae0;
    ::ll::UntypedStorage<1, 1>                                       mUnkbf69c1;
    ::ll::UntypedStorage<8, 16>                                      mUnk308c7d;
    ::ll::UntypedStorage<8, 8>                                       mUnkd37e40;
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
        ::ll::UntypedStorage<1, 1>                                        mUnk951b69;
        ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk28f60c;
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
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)> mUnk517764;
    ::ll::UntypedStorage<4, 4>                                       mUnke3a4f9;
    ::ll::UntypedStorage<8, 24>                                      mUnke09ae0;
    ::ll::UntypedStorage<1, 1>                                       mUnkbf69c1;
    ::ll::UntypedStorage<8, 16>                                      mUnk308c7d;
    ::ll::UntypedStorage<8, 8>                                       mUnkd37e40;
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
