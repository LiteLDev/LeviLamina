#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/lifetime_registry/scripting/WeakHandleFromThis.h"
#include "mc/editor/script/ScriptTransactionOperationHandlerBase.h"

// auto generated forward declare list
// clang-format off
namespace Editor::ScriptModule { class ScriptRelativeVolumeListBlockVolume; }
namespace Editor::ScriptModule { class ScriptTransactionHandler; }
namespace Editor::Transactions { struct TransactionOperationEvent; }
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { struct ClassBinding; }
namespace Scripting { template <typename T0, typename... T1> class Closure; }
namespace Scripting { template <typename T0> class StrongTypedObjectHandle; }
namespace Scripting { template <typename T0> class WeakTypedObjectHandle; }
// clang-format on

namespace Editor::ScriptModule {

class ScriptVolumeListTransactionOperationHandler
: public ::Editor::ScriptModule::ScriptTransactionOperationHandlerBase,
  public ::Scripting::WeakHandleFromThis<::Editor::ScriptModule::ScriptVolumeListTransactionOperationHandler> {
public:
    // ScriptVolumeListTransactionOperationHandler inner types define
    using CallbackClosure =
        ::Scripting::Closure<void(::std::vector<::Scripting::StrongTypedObjectHandle<
                                      ::Editor::ScriptModule::ScriptRelativeVolumeListBlockVolume>> const&)>;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 112> mUnk57ea77;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void onTransactionOperationEvent(
        ::Editor::Transactions::TransactionOperationEvent const& evt,
        ::Scripting::WeakLifetimeScope                           scope
    ) /*override*/;

    virtual ~ScriptVolumeListTransactionOperationHandler() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptVolumeListTransactionOperationHandler(
        ::Scripting::WeakTypedObjectHandle<::Editor::ScriptModule::ScriptTransactionHandler>,
        ::Scripting::Closure<void(::std::vector<::Scripting::StrongTypedObjectHandle<
                                      ::Editor::ScriptModule::ScriptRelativeVolumeListBlockVolume>> const&)>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptVolumeListTransactionOperationHandler& operator=(ScriptVolumeListTransactionOperationHandler const&);
    ScriptVolumeListTransactionOperationHandler();
    ScriptVolumeListTransactionOperationHandler(ScriptVolumeListTransactionOperationHandler const&);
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
        ::Scripting::WeakLifetimeScope                           scope
    );
    // NOLINTEND
};

} // namespace Editor::ScriptModule
