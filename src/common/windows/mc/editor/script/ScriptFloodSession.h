#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/lifetime_registry/scripting/WeakHandleFromThis.h"

// auto generated forward declare list
// clang-format off
namespace Editor { class ServiceProviderCollection; }
namespace Editor::ScriptModule { class ScriptFloodResult; }
namespace Editor::ScriptModule { struct FloodSessionState; }
namespace Editor::ScriptModule { template <typename T0> class ScriptTaskPromise; }
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { struct ClassBinding; }
namespace Scripting { struct Error; }
namespace Scripting { template <typename T0, typename... T1> class Promise; }
namespace Scripting { template <typename T0> class Result_deprecated; }
namespace Scripting { template <typename T0> class StrongTypedObjectHandle; }
// clang-format on

namespace Editor::ScriptModule {

class ScriptFloodSession : public ::Scripting::WeakHandleFromThis<::Editor::ScriptModule::ScriptFloodSession> {
public:
    // ScriptFloodSession inner types define
    using FloodCommitPromiseResult = ::Scripting::Result_deprecated<::Scripting::Promise<
        ::Scripting::StrongTypedObjectHandle<::Editor::ScriptModule::ScriptFloodResult>,
        ::Scripting::Error>>;

    using FloodResultTaskPromiseResult =
        ::Scripting::Result_deprecated<::Scripting::StrongTypedObjectHandle<::Editor::ScriptModule::ScriptTaskPromise<
            ::Scripting::StrongTypedObjectHandle<::Editor::ScriptModule::ScriptFloodResult>>>>;

    using VoidTaskPromiseResult = ::Scripting::Result_deprecated<
        ::Scripting::StrongTypedObjectHandle<::Editor::ScriptModule::ScriptTaskPromise<void>>>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnkf87748;
    ::ll::UntypedStorage<8, 16> mUnkb59e18;
    ::ll::UntypedStorage<8, 8>  mUnk565ce6;
    ::ll::UntypedStorage<8, 16> mUnk205abe;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void _cancelActiveTasks();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptFloodSession(
        ::Editor::ServiceProviderCollection&,
        ::Scripting::WeakLifetimeScope const&,
        ::std::shared_ptr<::Editor::ScriptModule::FloodSessionState>
    );

    ~ScriptFloodSession() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptFloodSession& operator=(ScriptFloodSession const&);
    ScriptFloodSession();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bindScript();
    // NOLINTEND
};

} // namespace Editor::ScriptModule
