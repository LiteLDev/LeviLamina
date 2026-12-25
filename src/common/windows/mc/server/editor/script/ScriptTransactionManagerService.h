#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/lifetime_registry/scripting/WeakHandleFromThis.h"

// auto generated forward declare list
// clang-format off
namespace Editor::Services { class TransactionManagerServiceProvider; }
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { struct ClassBinding; }
namespace Scripting { struct Error; }
namespace Scripting { template <typename T0> class Result_deprecated; }
// clang-format on

namespace Editor::ScriptModule {

class ScriptTransactionManagerService
: public ::Scripting::WeakHandleFromThis<::Editor::ScriptModule::ScriptTransactionManagerService> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk2676d2;
    ::ll::UntypedStorage<8, 16> mUnk44fea3;
    ::ll::UntypedStorage<8, 16> mUnk9ae736;
    ::ll::UntypedStorage<8, 16> mUnke938e3;
    ::ll::UntypedStorage<8, 64> mUnk27c000;
    ::ll::UntypedStorage<8, 64> mUnk364260;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ScriptTransactionManagerService(::Editor::ScriptModule::ScriptTransactionManagerService&& other);

    MCNAPI ScriptTransactionManagerService(
        ::std::weak_ptr<::Editor::Services::TransactionManagerServiceProvider> transactionManager,
        ::Scripting::WeakLifetimeScope const&                                  scope
    );

    MCNAPI ~ScriptTransactionManagerService();

    MCNAPI ::Scripting::Error _getInvalidTransactionServiceError() const;

    MCNAPI ::Editor::ScriptModule::ScriptTransactionManagerService&
    operator=(::Editor::ScriptModule::ScriptTransactionManagerService&& other);

    MCNAPI ::Scripting::Result_deprecated<void> redo();

    MCNAPI ::Scripting::Result_deprecated<int> redoSize() const;

    MCNAPI ::Scripting::Result_deprecated<void> undo();

    MCNAPI ::Scripting::Result_deprecated<int> undoSize() const;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptTransactionManagerService& operator=(ScriptTransactionManagerService const&);
    ScriptTransactionManagerService();
    ScriptTransactionManagerService(ScriptTransactionManagerService const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bindScript();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Editor::ScriptModule::ScriptTransactionManagerService&& other);

    MCNAPI void* $constructor(
        ::std::weak_ptr<::Editor::Services::TransactionManagerServiceProvider> transactionManager,
        ::Scripting::WeakLifetimeScope const&                                  scope
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Editor::ScriptModule
