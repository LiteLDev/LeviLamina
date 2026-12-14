#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/editor/EditorPlayerCoroutineServiceProvider.h"
#include "mc/editor/TaskCompletionStatus.h"
#include "mc/editor/services/IEditorService.h"
#include "mc/platform/brstd/move_only_function.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock::PubSub { class Subscription; }
namespace Editor { class ServiceProviderCollection; }
namespace Editor { struct CoroutineStatus; }
namespace Editor { template <typename T0, typename T1> class Task; }
namespace Editor { template <typename T0> class Generator; }
namespace Editor::Coroutine { class CoroutineTaskContext; }
namespace Editor::Coroutine { struct CoroutineTaskOptions; }
namespace Editor::Coroutine { struct TaskHandle; }
namespace Editor::Services { class EditorCoroutineServiceProvider; }
namespace Scripting { template <typename T0> class Result_deprecated; }
namespace brstd { struct source_location; }
// clang-format on

namespace Editor::Services {

class EditorPlayerCoroutineService : public ::Editor::Services::IEditorService,
                                     public ::Editor::Services::EditorPlayerCoroutineServiceProvider {
public:
    // EditorPlayerCoroutineService inner types declare
    // clang-format off
    struct CompletionState;
    // clang-format on

    // EditorPlayerCoroutineService inner types define
    struct CompletionState {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8>  mUnk4de53a;
        ::ll::UntypedStorage<8, 48> mUnk854bf1;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        CompletionState& operator=(CompletionState const&);
        CompletionState();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnkc22ea9;
    ::ll::UntypedStorage<8, 8>  mUnk7dd342;
    ::ll::UntypedStorage<8, 8>  mUnk8cde99;
    ::ll::UntypedStorage<1, 1>  mUnk9b767c;
    ::ll::UntypedStorage<8, 16> mUnk110f35;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~EditorPlayerCoroutineService() /*override*/;

    virtual ::Scripting::Result_deprecated<void> init() /*override*/;

    virtual ::Scripting::Result_deprecated<void> quit() /*override*/;

    virtual ::std::string_view getServiceName() const /*override*/;

    virtual ::Editor::Coroutine::TaskHandle queue(
        ::std::string                                                            name,
        ::Editor::Generator<::Editor::CoroutineStatus>&&                         coroutine,
        ::std::function<void(uint64, ::Editor::Coroutine::TaskCompletionStatus)> onComplete,
        ::brstd::source_location                                                 creationSite
    ) /*override*/;

    virtual ::Editor::Coroutine::TaskHandle queueTask(
        ::std::string                                                            name,
        ::Editor::Task<void, ::Editor::CoroutineStatus>&&                        task,
        ::std::function<void(uint64, ::Editor::Coroutine::TaskCompletionStatus)> onComplete,
        ::brstd::source_location                                                 creationSite
    ) /*override*/;

    virtual bool cancel(::Editor::Coroutine::TaskHandle handle) /*override*/;

    virtual uint64 cancelAll() /*override*/;

    virtual ::Editor::CoroutineStatus const* getTaskStatus(::Editor::Coroutine::TaskHandle handle) const /*override*/;

    virtual ::std::string const* getTaskName(::Editor::Coroutine::TaskHandle handle) const /*override*/;

    virtual uint64 activeTaskCount() const /*override*/;

    virtual ::Bedrock::PubSub::Subscription
    registerBusyStateChangedListener(::std::function<void(bool)> callback) /*override*/;

    virtual ::Editor::Coroutine::TaskHandle _queueTaskFactory(
        ::std::string                             name,
        ::Editor::Coroutine::CoroutineTaskOptions options,
        ::brstd::move_only_function<
            ::Editor::Task<void, ::Editor::CoroutineStatus>(::Editor::Coroutine::CoroutineTaskContext&)> factory,
        ::std::function<void(uint64, ::Editor::Coroutine::TaskCompletionStatus)>                         onComplete,
        ::brstd::source_location                                                                         creationSite
    ) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI EditorPlayerCoroutineService(
        ::Editor::ServiceProviderCollection&                providers,
        ::Editor::Services::EditorCoroutineServiceProvider& manager
    );

    MCNAPI void _refreshOwnerMetadata();

    MCNAPI ::std::function<void(uint64, ::Editor::Coroutine::TaskCompletionStatus)> _wrapCompletion(
        bool                                                                     contributesToBusyState,
        ::std::function<void(uint64, ::Editor::Coroutine::TaskCompletionStatus)> onComplete
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EditorPlayerCoroutineService& operator=(EditorPlayerCoroutineService const&);
    EditorPlayerCoroutineService();
    EditorPlayerCoroutineService(EditorPlayerCoroutineService const&);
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
        ::Editor::ServiceProviderCollection&                providers,
        ::Editor::Services::EditorCoroutineServiceProvider& manager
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
    MCNAPI ::Scripting::Result_deprecated<void> $init();

    MCNAPI ::Scripting::Result_deprecated<void> $quit();

    MCNAPI ::std::string_view $getServiceName() const;

    MCNAPI ::Editor::Coroutine::TaskHandle $queue(
        ::std::string                                                            name,
        ::Editor::Generator<::Editor::CoroutineStatus>&&                         coroutine,
        ::std::function<void(uint64, ::Editor::Coroutine::TaskCompletionStatus)> onComplete,
        ::brstd::source_location                                                 creationSite
    );

    MCNAPI ::Editor::Coroutine::TaskHandle $queueTask(
        ::std::string                                                            name,
        ::Editor::Task<void, ::Editor::CoroutineStatus>&&                        task,
        ::std::function<void(uint64, ::Editor::Coroutine::TaskCompletionStatus)> onComplete,
        ::brstd::source_location                                                 creationSite
    );

    MCNAPI bool $cancel(::Editor::Coroutine::TaskHandle handle);

    MCNAPI uint64 $cancelAll();

    MCNAPI ::Editor::CoroutineStatus const* $getTaskStatus(::Editor::Coroutine::TaskHandle handle) const;

    MCNAPI ::std::string const* $getTaskName(::Editor::Coroutine::TaskHandle handle) const;

    MCNAPI uint64 $activeTaskCount() const;

    MCNAPI ::Bedrock::PubSub::Subscription $registerBusyStateChangedListener(::std::function<void(bool)> callback);

    MCNAPI ::Editor::Coroutine::TaskHandle $_queueTaskFactory(
        ::std::string                             name,
        ::Editor::Coroutine::CoroutineTaskOptions options,
        ::brstd::move_only_function<
            ::Editor::Task<void, ::Editor::CoroutineStatus>(::Editor::Coroutine::CoroutineTaskContext&)> factory,
        ::std::function<void(uint64, ::Editor::Coroutine::TaskCompletionStatus)>                         onComplete,
        ::brstd::source_location                                                                         creationSite
    );
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftableForEditorPlayerCoroutineServiceProvider();

    MCNAPI static void** $vftableForIEditorService();
    // NOLINTEND
};

} // namespace Editor::Services
