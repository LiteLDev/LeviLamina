#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/lifetime_registry/scripting/WeakHandleFromThis.h"

// auto generated forward declare list
// clang-format off
namespace Editor::ScriptModule { class ScriptPendingTransaction; }
namespace Editor::ScriptModule { class ScriptPrefabInstanceTransactionOperationHandler; }
namespace Editor::ScriptModule { class ScriptPrefabService; }
namespace Editor::ScriptModule { class ScriptPrefabTemplateInstance; }
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { struct ClassBinding; }
namespace Scripting { template <typename T0> class Result_deprecated; }
namespace Scripting { template <typename T0> class StrongTypedObjectHandle; }
// clang-format on

namespace Editor::ScriptModule {

class ScriptPrefabInstanceTransactionOperation
: public ::Scripting::WeakHandleFromThis<::Editor::ScriptModule::ScriptPrefabInstanceTransactionOperation> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk7943f0;
    ::ll::UntypedStorage<8, 8>  mUnk711885;
    ::ll::UntypedStorage<8, 32> mUnkb2134b;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::Scripting::Result_deprecated<void> addCreateOperation(
        ::Editor::ScriptModule::ScriptPrefabInstanceTransactionOperationHandler const& operationHandler,
        ::Editor::ScriptModule::ScriptPrefabTemplateInstance const&                    instance
    );

    MCNAPI ::Scripting::Result_deprecated<void> addDeleteOperation(
        ::Editor::ScriptModule::ScriptPrefabInstanceTransactionOperationHandler const& operationHandler,
        ::Editor::ScriptModule::ScriptPrefabTemplateInstance const&                    instance
    );
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptPrefabInstanceTransactionOperation(
        ::Editor::ScriptModule::ScriptPrefabService&,
        ::Scripting::StrongTypedObjectHandle<::Editor::ScriptModule::ScriptPendingTransaction>,
        ::Scripting::WeakLifetimeScope const&
    );

    ~ScriptPrefabInstanceTransactionOperation() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptPrefabInstanceTransactionOperation& operator=(ScriptPrefabInstanceTransactionOperation const&);
    ScriptPrefabInstanceTransactionOperation();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::Result_deprecated<::std::string>
    _serializeInstanceSnapshot(::Editor::ScriptModule::ScriptPrefabTemplateInstance const& instance);

    MCNAPI static ::Scripting::ClassBinding bindScript();
    // NOLINTEND
};

} // namespace Editor::ScriptModule
