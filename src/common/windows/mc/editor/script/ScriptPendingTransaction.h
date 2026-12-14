#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/game_refs/WeakRef.h"
#include "mc/deps/script_core/lifetime_registry/scripting/WeakHandleFromThis.h"

// auto generated forward declare list
// clang-format off
namespace Editor::ScriptModule { class ScriptPrefabInstanceTransactionOperationHandler; }
namespace Editor::ScriptModule { class ScriptTransactionManagerService; }
namespace Editor::Transactions { class PendingTransaction; }
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { struct ClassBinding; }
namespace Scripting { struct Error; }
namespace Scripting { template <typename T0> class Result_deprecated; }
namespace Scripting { template <typename T0> class WeakTypedObjectHandle; }
namespace mce { class UUID; }
// clang-format on

namespace Editor::ScriptModule {

class ScriptPendingTransaction
: public ::Scripting::WeakHandleFromThis<::Editor::ScriptModule::ScriptPendingTransaction> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkdf7b58;
    ::ll::UntypedStorage<8, 32> mUnke25fea;
    ::ll::UntypedStorage<8, 40> mUnk536edd;
    ::ll::UntypedStorage<8, 16> mUnke8020c;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI bool _hasValidManager() const;

    MCNAPI ::Scripting::Result_deprecated<void> addPrefabInstanceOperation(
        ::Editor::ScriptModule::ScriptPrefabInstanceTransactionOperationHandler const& operationHandler,
        ::std::string const&                                                           instanceId,
        ::std::optional<::std::string>                                                 prev,
        ::std::optional<::std::string>                                                 current
    );

    MCNAPI ::Scripting::Result_deprecated<int> commitTrackedChanges();

    MCNAPI ::Scripting::Result_deprecated<int> discardTrackedChanges();

    MCNAPI ::std::optional<::mce::UUID> getUUID() const;

    MCNAPI ::Editor::ScriptModule::ScriptPendingTransaction&
    operator=(::Editor::ScriptModule::ScriptPendingTransaction&& other);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptPendingTransaction(::Editor::ScriptModule::ScriptPendingTransaction&&) = default;

    ScriptPendingTransaction(
        ::Scripting::WeakTypedObjectHandle<::Editor::ScriptModule::ScriptTransactionManagerService>,
        ::WeakRef<::Editor::Transactions::PendingTransaction>,
        ::Scripting::WeakLifetimeScope const&
    );

    ~ScriptPendingTransaction() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptPendingTransaction& operator=(ScriptPendingTransaction const&);
    ScriptPendingTransaction();
    ScriptPendingTransaction(ScriptPendingTransaction const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bindScript();

    MCNAPI static ::Scripting::Error getInvalidPendingTransactionError();

    MCNAPI static ::Scripting::Error getInvalidTransactionManagerError();

    MCNAPI static ::Scripting::Error getTransactionHandlerMismatchError();
    // NOLINTEND
};

} // namespace Editor::ScriptModule
