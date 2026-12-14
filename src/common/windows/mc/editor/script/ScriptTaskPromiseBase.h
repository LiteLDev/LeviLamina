#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Editor::Coroutine { struct TaskHandle; }
namespace Editor::ScriptModule { struct ScriptTaskProgressQuery; }
namespace Editor::ScriptModule { struct ScriptTaskPromiseState; }
namespace Scripting { struct ClassBinding; }
// clang-format on

namespace Editor::ScriptModule {

class ScriptTaskPromiseBase {
public:
    // ScriptTaskPromiseBase inner types define
    using CancelTaskCallback = ::std::function<bool(::Editor::Coroutine::TaskHandle)>;

    using GetTaskProgressCallback =
        ::std::function<::Editor::ScriptModule::ScriptTaskProgressQuery(::Editor::Coroutine::TaskHandle)>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnk298231;
    ::ll::UntypedStorage<8, 16> mUnkeef601;
    ::ll::UntypedStorage<8, 64> mUnk226583;
    ::ll::UntypedStorage<8, 64> mUnk7bb399;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ScriptTaskPromiseBase(::Editor::ScriptModule::ScriptTaskPromiseBase const&);

    MCNAPI ScriptTaskPromiseBase(
        ::std::vector<::Editor::Coroutine::TaskHandle>                    taskHandles,
        ::std::shared_ptr<::Editor::ScriptModule::ScriptTaskPromiseState> state,
        ::std::function<bool(::Editor::Coroutine::TaskHandle)>            cancelTask,
        ::std::function<::Editor::ScriptModule::ScriptTaskProgressQuery(::Editor::Coroutine::TaskHandle)>
            getTaskProgress
    );

    MCNAPI ~ScriptTaskPromiseBase();

    MCNAPI float getProgress() const;

    MCNAPI ::Editor::ScriptModule::ScriptTaskPromiseBase&
    operator=(::Editor::ScriptModule::ScriptTaskPromiseBase const&);

    MCNAPI ::Editor::ScriptModule::ScriptTaskPromiseBase& operator=(::Editor::ScriptModule::ScriptTaskPromiseBase&&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptTaskPromiseBase();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bindScript();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Editor::ScriptModule::ScriptTaskPromiseBase const&);

    MCNAPI void* $constructor(
        ::std::vector<::Editor::Coroutine::TaskHandle>                    taskHandles,
        ::std::shared_ptr<::Editor::ScriptModule::ScriptTaskPromiseState> state,
        ::std::function<bool(::Editor::Coroutine::TaskHandle)>            cancelTask,
        ::std::function<::Editor::ScriptModule::ScriptTaskProgressQuery(::Editor::Coroutine::TaskHandle)>
            getTaskProgress
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Editor::ScriptModule
