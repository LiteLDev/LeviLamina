#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/lifetime_registry/scripting/WeakHandleFromThis.h"
#include "mc/editor/script/ScriptTransactionOperationHandlerBase.h"

// auto generated forward declare list
// clang-format off
namespace Editor::ScriptModule { class ScriptTransactionHandler; }
namespace Editor::Transactions { struct TransactionOperationEvent; }
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { struct ClassBinding; }
namespace Scripting { template <typename T0, typename... T1> class Closure; }
namespace Scripting { template <typename T0> class WeakTypedObjectHandle; }
// clang-format on

namespace Editor::ScriptModule {

class ScriptPrefabInstanceTransactionOperationHandler
: public ::Editor::ScriptModule::ScriptTransactionOperationHandlerBase,
  public ::Scripting::WeakHandleFromThis<::Editor::ScriptModule::ScriptPrefabInstanceTransactionOperationHandler> {
public:
    // ScriptPrefabInstanceTransactionOperationHandler inner types define
    using CallbackClosure = ::Scripting::Closure<void(::std::string const&, ::std::optional<::std::string> const&)>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 112> mUnkb8a332;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void onTransactionOperationEvent(
        ::Editor::Transactions::TransactionOperationEvent const& evt,
        ::Scripting::WeakLifetimeScope
    ) /*override*/;

    virtual ~ScriptPrefabInstanceTransactionOperationHandler() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptPrefabInstanceTransactionOperationHandler(
        ::Scripting::WeakTypedObjectHandle<::Editor::ScriptModule::ScriptTransactionHandler>,
        ::Scripting::Closure<void(::std::string const&, ::std::optional<::std::string> const&)>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptPrefabInstanceTransactionOperationHandler& operator=(ScriptPrefabInstanceTransactionOperationHandler const&);
    ScriptPrefabInstanceTransactionOperationHandler();
    ScriptPrefabInstanceTransactionOperationHandler(ScriptPrefabInstanceTransactionOperationHandler const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bindScript();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $onTransactionOperationEvent(
        ::Editor::Transactions::TransactionOperationEvent const& evt,
        ::Scripting::WeakLifetimeScope
    );
    // NOLINTEND
};

} // namespace Editor::ScriptModule
