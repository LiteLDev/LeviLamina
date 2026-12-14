#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Editor::ScriptModule { class ScriptTransactionHandler; }
namespace Editor::Transactions { struct TransactionOperationEvent; }
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { struct ClassBinding; }
namespace Scripting { template <typename T0> class WeakTypedObjectHandle; }
// clang-format on

namespace Editor::ScriptModule {

class ScriptTransactionOperationHandlerBase {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk3d9531;
    ::ll::UntypedStorage<8, 32> mUnk53643b;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ScriptTransactionOperationHandlerBase();

    virtual void onTransactionOperationEvent(
        ::Editor::Transactions::TransactionOperationEvent const& evt,
        ::Scripting::WeakLifetimeScope                           scope
    );
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptTransactionOperationHandlerBase(::Editor::ScriptModule::ScriptTransactionOperationHandlerBase&&) = default;

    explicit ScriptTransactionOperationHandlerBase(
        ::Scripting::WeakTypedObjectHandle<::Editor::ScriptModule::ScriptTransactionHandler>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptTransactionOperationHandlerBase& operator=(ScriptTransactionOperationHandlerBase const&);
    ScriptTransactionOperationHandlerBase();
    ScriptTransactionOperationHandlerBase(ScriptTransactionOperationHandlerBase const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bindScript();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $onTransactionOperationEvent(
        ::Editor::Transactions::TransactionOperationEvent const& evt,
        ::Scripting::WeakLifetimeScope                           scope
    );
    // NOLINTEND
};

} // namespace Editor::ScriptModule
