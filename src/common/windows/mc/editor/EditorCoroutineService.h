#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/EditorCoroutineServiceProvider.h"
#include "mc/editor/TaskCompletionStatus.h"
#include "mc/editor/services/IEditorService.h"
#include "mc/platform/brstd/move_only_function.h"

// auto generated forward declare list
// clang-format off
class Scheduler;
namespace Editor { class ServiceProviderCollection; }
namespace Editor { struct CoroutineStatus; }
namespace Editor { template <typename T0, typename T1> class Task; }
namespace Editor { template <typename T0> class Generator; }
namespace Editor::Coroutine { class CoroutineTaskContext; }
namespace Editor::Coroutine { struct CoroutineTaskOptions; }
namespace Editor::Coroutine { struct OwnerMetadata; }
namespace Editor::Coroutine { struct TaskHandle; }
namespace Editor::Coroutine { struct TaskSnapshot; }
namespace Scripting { template <typename T0> class Result_deprecated; }
namespace brstd { struct source_location; }
// clang-format on

namespace Editor::Services {

class EditorCoroutineService : public ::Editor::Services::IEditorService,
                               public ::Editor::Services::EditorCoroutineServiceProvider {
public:
    // EditorCoroutineService inner types declare
    // clang-format off
    struct ActiveTask;
    struct CompletedInfo;
    struct OwnerBucket;
    struct PumpContext;
    struct TaskDiagnostics;
    // clang-format on

    // EditorCoroutineService inner types define
    using ClockNowFn = ::std::function<::std::chrono::steady_clock::time_point()>;

    using CoroutineVariant =
        ::std::variant<::Editor::Generator<::Editor::CoroutineStatus>, ::Editor::Task<void, ::Editor::CoroutineStatus>>;

    using PossiblyHungSink = ::std::function<void(::Editor::Coroutine::TaskSnapshot const&)>;

    using TimePoint = ::std::chrono::steady_clock::time_point;

    struct ActiveTask {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8>  mUnk3898c6;
        ::ll::UntypedStorage<8, 40> mUnkdeba9e;
        ::ll::UntypedStorage<8, 32> mUnkefc0f5;
        ::ll::UntypedStorage<8, 8>  mUnk8ee86f;
        ::ll::UntypedStorage<8, 24> mUnkd7281c;
        ::ll::UntypedStorage<8, 40> mUnk3db88f;
        ::ll::UntypedStorage<8, 64> mUnk21f09b;
        ::ll::UntypedStorage<8, 32> mUnkd075fb;
        ::ll::UntypedStorage<8, 32> mUnkee897b;
        ::ll::UntypedStorage<4, 4>  mUnka15d41;
        ::ll::UntypedStorage<8, 8>  mUnkf3eb52;
        ::ll::UntypedStorage<8, 16> mUnkfc3509;
        ::ll::UntypedStorage<8, 16> mUnk8f3495;
        ::ll::UntypedStorage<8, 8>  mUnk1879c5;
        ::ll::UntypedStorage<8, 32> mUnk7d30c2;
        ::ll::UntypedStorage<8, 8>  mUnk771756;
        ::ll::UntypedStorage<8, 8>  mUnk762c49;
        ::ll::UntypedStorage<4, 4>  mUnk358beb;
        ::ll::UntypedStorage<8, 8>  mUnke549c0;
        ::ll::UntypedStorage<8, 8>  mUnk9354fe;
        ::ll::UntypedStorage<1, 1>  mUnkba9ee8;
        ::ll::UntypedStorage<1, 1>  mUnk31e65b;
        ::ll::UntypedStorage<1, 1>  mUnk2c56ea;
        ::ll::UntypedStorage<1, 1>  mUnka6cc12;
        ::ll::UntypedStorage<1, 1>  mUnk8533cb;
        ::ll::UntypedStorage<1, 1>  mUnkfbad61;
        ::ll::UntypedStorage<1, 1>  mUnkae24eb;
        ::ll::UntypedStorage<1, 1>  mUnk51b856;
        ::ll::UntypedStorage<1, 1>  mUnk3e9a87;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~ActiveTask();
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        ActiveTask& operator=(ActiveTask const&);
        ActiveTask();
        ActiveTask(ActiveTask const&);
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

    struct CompletedInfo {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8>  mUnk2ce6db;
        ::ll::UntypedStorage<8, 64> mUnkc35f4b;
        ::ll::UntypedStorage<8, 8>  mUnk713680;
        ::ll::UntypedStorage<1, 1>  mUnk53a05a;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        CompletedInfo& operator=(CompletedInfo const&);
        CompletedInfo();
        // NOLINTEND
    };

    struct OwnerBucket {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8>  mUnke887e8;
        ::ll::UntypedStorage<8, 40> mUnk72215f;
        ::ll::UntypedStorage<8, 8>  mUnk891e0e;
        ::ll::UntypedStorage<8, 8>  mUnkcbb6d6;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        OwnerBucket& operator=(OwnerBucket const&);
        OwnerBucket();
        // NOLINTEND
    };

    struct PumpContext {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8> mUnk5eb285;
        ::ll::UntypedStorage<8, 8> mUnkffa843;
        ::ll::UntypedStorage<8, 8> mUnk68e18b;
        ::ll::UntypedStorage<8, 8> mUnk6161cf;
        ::ll::UntypedStorage<1, 1> mUnkd187b1;
        ::ll::UntypedStorage<1, 1> mUnk1160e1;
        ::ll::UntypedStorage<1, 1> mUnkba2bc1;
        ::ll::UntypedStorage<1, 1> mUnk25b54a;
        ::ll::UntypedStorage<1, 1> mUnkcf17f0;
        ::ll::UntypedStorage<1, 1> mUnk598fce;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        PumpContext& operator=(PumpContext const&);
        PumpContext();
        // NOLINTEND
    };

    struct TaskDiagnostics {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8>  mUnkb7c58a;
        ::ll::UntypedStorage<8, 8>  mUnk3b590c;
        ::ll::UntypedStorage<1, 1>  mUnkd0e765;
        ::ll::UntypedStorage<8, 32> mUnke2aae9;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        TaskDiagnostics& operator=(TaskDiagnostics const&);
        TaskDiagnostics();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkf02716;
    ::ll::UntypedStorage<8, 24> mUnka65767;
    ::ll::UntypedStorage<8, 64> mUnkca5395;
    ::ll::UntypedStorage<8, 8>  mUnk4552fa;
    ::ll::UntypedStorage<8, 8>  mUnk77bca3;
    ::ll::UntypedStorage<8, 8>  mUnk65df0d;
    ::ll::UntypedStorage<8, 8>  mUnke6566e;
    ::ll::UntypedStorage<8, 8>  mUnkef5ec4;
    ::ll::UntypedStorage<1, 1>  mUnk9b6f27;
    ::ll::UntypedStorage<1, 1>  mUnk7253a8;
    ::ll::UntypedStorage<1, 1>  mUnkdeb120;
    ::ll::UntypedStorage<8, 8>  mUnkec6787;
    ::ll::UntypedStorage<8, 16> mUnkfc31ee;
    ::ll::UntypedStorage<8, 8>  mUnk17c9e1;
    ::ll::UntypedStorage<8, 64> mUnk5ea96a;
    ::ll::UntypedStorage<8, 64> mUnk3ffaae;
    ::ll::UntypedStorage<8, 8>  mUnk58676b;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~EditorCoroutineService() /*override*/;

    virtual ::Scripting::Result_deprecated<void> init() /*override*/;

    virtual ::Scripting::Result_deprecated<void> quit() /*override*/;

    virtual ::std::string_view getServiceName() const /*override*/;

    virtual ::Editor::Coroutine::TaskHandle queue(
        ::std::string                                                            name,
        ::Editor::Generator<::Editor::CoroutineStatus>&&                         coroutine,
        ::std::function<void(uint64, ::Editor::Coroutine::TaskCompletionStatus)> onComplete,
        uint64                                                                   ownerId,
        ::brstd::source_location                                                 creationSite
    ) /*override*/;

    virtual ::Editor::Coroutine::TaskHandle queueTask(
        ::std::string                                                            name,
        ::Editor::Task<void, ::Editor::CoroutineStatus>&&                        task,
        ::std::function<void(uint64, ::Editor::Coroutine::TaskCompletionStatus)> onComplete,
        uint64                                                                   ownerId,
        ::brstd::source_location                                                 creationSite
    ) /*override*/;

    virtual bool cancel(::Editor::Coroutine::TaskHandle handle) /*override*/;

    virtual void cancelAll() /*override*/;

    virtual uint64 cancelForOwner(uint64 ownerId) /*override*/;

    virtual uint64 allocateOwnerId() /*override*/;

    virtual bool updateOwnerMetadata(::Editor::Coroutine::OwnerMetadata metadata) /*override*/;

    virtual void releaseOwnerId(uint64 ownerId) /*override*/;

    virtual uint64 activeTaskCount() const /*override*/;

    virtual uint64 activeTaskCountForOwner(uint64 ownerId) const /*override*/;

    virtual bool hasActiveTasks() const /*override*/;

    virtual ::Editor::CoroutineStatus const* getTaskStatus(::Editor::Coroutine::TaskHandle handle) const /*override*/;

    virtual ::std::string const* getTaskName(::Editor::Coroutine::TaskHandle handle) const /*override*/;

    virtual ::std::vector<::Editor::Coroutine::TaskSnapshot> getTaskSnapshots() const /*override*/;

    virtual uint64 pump(::std::chrono::microseconds budget) /*override*/;

    virtual ::Editor::Coroutine::TaskHandle _queueTaskFactory(
        ::std::string                             name,
        ::Editor::Coroutine::CoroutineTaskOptions options,
        ::brstd::move_only_function<
            ::Editor::Task<void, ::Editor::CoroutineStatus>(::Editor::Coroutine::CoroutineTaskContext&)> factory,
        ::std::function<void(uint64, ::Editor::Coroutine::TaskCompletionStatus)>                         onComplete,
        uint64                                                                                           ownerId,
        ::brstd::source_location                                                                         creationSite
    ) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI EditorCoroutineService(
        ::Editor::ServiceProviderCollection&                            providers,
        ::Scheduler&                                                    scheduler,
        ::std::function<::std::chrono::steady_clock::time_point()>      now,
        ::std::function<void(::Editor::Coroutine::TaskSnapshot const&)> possiblyHungSink
    );

    MCNAPI ::Editor::Coroutine::TaskHandle _enqueue(
        uint64                                                         id,
        ::Editor::Coroutine::OwnerMetadata                             owner,
        ::std::string                                                  name,
        ::std::unique_ptr<::Editor::Coroutine::CoroutineTaskContext>&& taskContext,
        ::std::variant<
            ::Editor::Generator<::Editor::CoroutineStatus>,
            ::Editor::Task<void, ::Editor::CoroutineStatus>>&&                   coroutine,
        ::std::function<void(uint64, ::Editor::Coroutine::TaskCompletionStatus)> onComplete,
        ::brstd::source_location const&                                          creationSite
    );

    MCNAPI ::Editor::Coroutine::OwnerMetadata _getOwnerMetadata(uint64 ownerId) const;

    MCNAPI ::Editor::Coroutine::TaskHandle _queue(
        ::std::string name,
        ::std::variant<
            ::Editor::Generator<::Editor::CoroutineStatus>,
            ::Editor::Task<void, ::Editor::CoroutineStatus>>&&                   coroutine,
        ::std::function<void(uint64, ::Editor::Coroutine::TaskCompletionStatus)> onComplete,
        uint64                                                                   ownerId,
        ::brstd::source_location const&                                          creationSite
    );

    MCNAPI ::std::vector<::Editor::Services::EditorCoroutineService::CompletedInfo> _removePendingTasks();

    MCNAPI void _rotateOwnerTaskAfter(uint64 ownerId, uint64 taskId);

    MCNAPI void _runTask(uint64 taskId, ::Editor::Services::EditorCoroutineService::PumpContext& context);

    MCNAPI void _surfaceWatchdogReports();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EditorCoroutineService& operator=(EditorCoroutineService const&);
    EditorCoroutineService();
    EditorCoroutineService(EditorCoroutineService const&);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::string_view const& ServiceName();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::Editor::ServiceProviderCollection&                            providers,
        ::Scheduler&                                                    scheduler,
        ::std::function<::std::chrono::steady_clock::time_point()>      now,
        ::std::function<void(::Editor::Coroutine::TaskSnapshot const&)> possiblyHungSink
    );
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::Scripting::Result_deprecated<void> $init();

    MCNAPI ::Scripting::Result_deprecated<void> $quit();

    MCNAPI ::std::string_view $getServiceName() const;

    MCNAPI ::Editor::Coroutine::TaskHandle $queue(
        ::std::string                                                            name,
        ::Editor::Generator<::Editor::CoroutineStatus>&&                         coroutine,
        ::std::function<void(uint64, ::Editor::Coroutine::TaskCompletionStatus)> onComplete,
        uint64                                                                   ownerId,
        ::brstd::source_location                                                 creationSite
    );

    MCNAPI ::Editor::Coroutine::TaskHandle $queueTask(
        ::std::string                                                            name,
        ::Editor::Task<void, ::Editor::CoroutineStatus>&&                        task,
        ::std::function<void(uint64, ::Editor::Coroutine::TaskCompletionStatus)> onComplete,
        uint64                                                                   ownerId,
        ::brstd::source_location                                                 creationSite
    );

    MCNAPI bool $cancel(::Editor::Coroutine::TaskHandle handle);

    MCNAPI void $cancelAll();

    MCNAPI uint64 $cancelForOwner(uint64 ownerId);

    MCNAPI uint64 $allocateOwnerId();

    MCNAPI bool $updateOwnerMetadata(::Editor::Coroutine::OwnerMetadata metadata);

    MCNAPI void $releaseOwnerId(uint64 ownerId);

    MCNAPI uint64 $activeTaskCount() const;

    MCNAPI uint64 $activeTaskCountForOwner(uint64 ownerId) const;

    MCNAPI bool $hasActiveTasks() const;

    MCNAPI ::Editor::CoroutineStatus const* $getTaskStatus(::Editor::Coroutine::TaskHandle handle) const;

    MCNAPI ::std::string const* $getTaskName(::Editor::Coroutine::TaskHandle handle) const;

    MCNAPI ::std::vector<::Editor::Coroutine::TaskSnapshot> $getTaskSnapshots() const;

    MCNAPI uint64 $pump(::std::chrono::microseconds budget);

    MCNAPI ::Editor::Coroutine::TaskHandle $_queueTaskFactory(
        ::std::string                             name,
        ::Editor::Coroutine::CoroutineTaskOptions options,
        ::brstd::move_only_function<
            ::Editor::Task<void, ::Editor::CoroutineStatus>(::Editor::Coroutine::CoroutineTaskContext&)> factory,
        ::std::function<void(uint64, ::Editor::Coroutine::TaskCompletionStatus)>                         onComplete,
        uint64                                                                                           ownerId,
        ::brstd::source_location                                                                         creationSite
    );
    // NOLINTEND
};

} // namespace Editor::Services
