#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/lifetime_registry/scripting/ObjectHandle.h"
#include "mc/deps/script_core/lifetime_registry/scripting/ObjectHandleValue.h"
#include "mc/deps/script_core/lifetime_registry/scripting/TypedObjectHandle.h"
#include "mc/deps/script_core/lifetime_registry/scripting/WeakHandleFromThis.h"
#include "mc/deps/script_core/lifetime_registry/scripting/WeakLifetimeScope.h"
#include "mc/deps/script_core/runtime/scripting/ContextId.h"
#include "mc/scripting/modules/minecraft/events/IScriptScriptDeferredEventListener.h"
#include "mc/world/SimulationType.h"
#include "mc/world/events/ScriptDeferredEventListener.h"

// auto generated forward declare list
// clang-format off
class ScriptDeferredEventCoordinator;
class ScriptDeferredFlushTracker;
namespace Editor { class ServiceProviderCollection; }
namespace Json { class Value; }
namespace ScriptModuleMinecraft { struct ScriptAfterEventMetadata; }
namespace Scripting { class ModuleBindingBuilder; }
namespace Scripting { struct ModuleDescriptor; }
// clang-format on

namespace Editor::ScriptModule {

class ScriptProjectAfterEvents
: public ::Scripting::WeakHandleFromThis<::Editor::ScriptModule::ScriptProjectAfterEvents> {
public:
    // ScriptProjectAfterEvents inner types declare
    // clang-format off
    class ScriptProjectAfterEventsDeferredEventListener;
    // clang-format on

    // ScriptProjectAfterEvents inner types define
    class ScriptProjectAfterEventsDeferredEventListener
    : public ::ScriptModuleMinecraft::IScriptScriptDeferredEventListener<
          ::Editor::ScriptModule::ScriptProjectAfterEvents> {
    public:
        // virtual functions
        // NOLINTBEGIN
        virtual void onFlushEditorProjectAfterEvents(::ScriptDeferredFlushTracker& deferredTracker) /*override*/;

        virtual ~ScriptProjectAfterEventsDeferredEventListener() /*override*/ = default;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        ScriptProjectAfterEventsDeferredEventListener(
            ::Scripting::WeakLifetimeScope const&,
            ::Scripting::TypedObjectHandle<::Editor::ScriptModule::ScriptProjectAfterEvents>
        );
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        ScriptProjectAfterEventsDeferredEventListener();
        // NOLINTEND

    public:
        // virtual function thunks
        // NOLINTBEGIN
        MCNAPI void $onFlushEditorProjectAfterEvents(::ScriptDeferredFlushTracker& deferredTracker);
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnk2f2bea;
    ::ll::UntypedStorage<8, 16> mUnkb20698;
    ::ll::UntypedStorage<8, 8>  mUnk15d68b;
    ::ll::UntypedStorage<8, 24> mUnkf1928d;
    ::ll::UntypedStorage<8, 8>  mUnke8c101;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~ScriptProjectAfterEvents();

    MCNAPI void _handleSimulationTypeChanged(::SimulationType, ::SimulationType to);

    MCNAPI ::Editor::ScriptModule::ScriptProjectAfterEvents&
    operator=(::Editor::ScriptModule::ScriptProjectAfterEvents&& rhs);

    MCNAPI void registerListeners(
        ::ScriptDeferredEventCoordinator&    eventCoordinator,
        ::Editor::ServiceProviderCollection& serviceProviders
    );
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptProjectAfterEvents(::Editor::ScriptModule::ScriptProjectAfterEvents&&) = default;

    explicit ScriptProjectAfterEvents(::Scripting::WeakLifetimeScope const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptProjectAfterEvents& operator=(ScriptProjectAfterEvents const&);
    ScriptProjectAfterEvents();
    ScriptProjectAfterEvents(ScriptProjectAfterEvents const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bind(::Scripting::ModuleBindingBuilder& moduleBuilder);

    MCNAPI static void generateOrderDocumentationForVersion(
        ::Scripting::ModuleDescriptor const& moduleToDocumentFor,
        ::Json::Value&                       eventOrderArray
    );

    MCNAPI static ::ScriptModuleMinecraft::ScriptAfterEventMetadata const& getMetadata();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Editor::ScriptModule
