#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/lifetime_registry/scripting/WeakHandleFromThis.h"

// auto generated forward declare list
// clang-format off
namespace Editor::ScriptModule { class ScriptPrefabInstanceTransactionOperationHandler; }
namespace Editor::ScriptModule { class ScriptTransactionEvent; }
namespace Editor::ScriptModule { class ScriptTransactionManagerService; }
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { struct ClassBinding; }
namespace Scripting { struct Error; }
namespace Scripting { template <typename T0, typename... T1> class Closure; }
namespace Scripting { template <typename T0> class Result_deprecated; }
namespace Scripting { template <typename T0> class StrongTypedObjectHandle; }
namespace Scripting { template <typename T0> class WeakTypedObjectHandle; }
// clang-format on

namespace Editor::ScriptModule {

class ScriptTransactionHandler
: public ::Scripting::WeakHandleFromThis<::Editor::ScriptModule::ScriptTransactionHandler> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16>  mUnk42b294;
    ::ll::UntypedStorage<8, 64>  mUnk3437bf;
    ::ll::UntypedStorage<8, 32>  mUnk7c152e;
    ::ll::UntypedStorage<8, 120> mUnk38cc4f;
    ::ll::UntypedStorage<8, 16>  mUnkaac45c;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ScriptTransactionHandler(::Editor::ScriptModule::ScriptTransactionHandler&& other);

    MCNAPI ~ScriptTransactionHandler();

    MCNAPI ::Scripting::Result_deprecated<
        ::Scripting::StrongTypedObjectHandle<::Editor::ScriptModule::ScriptPrefabInstanceTransactionOperationHandler>>
    addPrefabInstanceOperationHandler(
        ::Scripting::Closure<void(::std::string const&, ::std::optional<::std::string> const&)> closure
    );

    MCNAPI ::std::string getId() const;

    MCNAPI bool isValid() const;

    MCNAPI ::Editor::ScriptModule::ScriptTransactionHandler&
    operator=(::Editor::ScriptModule::ScriptTransactionHandler&& other);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptTransactionHandler(
        ::Scripting::WeakTypedObjectHandle<::Editor::ScriptModule::ScriptTransactionManagerService>,
        ::std::optional<::Scripting::Closure<
            void(::Scripting::StrongTypedObjectHandle<::Editor::ScriptModule::ScriptTransactionEvent> const&)>>,
        ::Scripting::WeakLifetimeScope const&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptTransactionHandler& operator=(ScriptTransactionHandler const&);
    ScriptTransactionHandler();
    ScriptTransactionHandler(ScriptTransactionHandler const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bindScript();

    MCNAPI static ::Scripting::Error getInvalidTransactionManagerError();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Editor::ScriptModule::ScriptTransactionHandler&& other);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Editor::ScriptModule
