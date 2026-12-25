#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/lifetime_registry/scripting/ObjectHandle.h"
#include "mc/deps/script_core/lifetime_registry/scripting/ObjectHandleValue.h"
#include "mc/deps/script_core/lifetime_registry/scripting/TypedObjectHandle.h"
#include "mc/deps/script_core/lifetime_registry/scripting/WeakHandleFromThis.h"
#include "mc/deps/script_core/lifetime_registry/scripting/WeakLifetimeScope.h"
#include "mc/deps/script_core/runtime/scripting/ContextId.h"
#include "mc/editor/datastore/EventType.h"
#include "mc/scripting/modules/minecraft/events/IScriptScriptDeferredEventListener.h"
#include "mc/world/events/ScriptDeferredEventListener.h"

// auto generated forward declare list
// clang-format off
class HashedString;
class ScriptDeferredEventCoordinator;
class ScriptDeferredFlushTracker;
namespace Editor::DataStore { struct PayloadDescription; }
namespace Json { class Value; }
namespace ScriptModuleMinecraft { struct ScriptAfterEventMetadata; }
namespace Scripting { class ModuleBindingBuilder; }
namespace Scripting { struct ModuleDescriptor; }
// clang-format on

namespace Editor::ScriptModule {

class ScriptDataStoreAfterEvents
: public ::Scripting::WeakHandleFromThis<::Editor::ScriptModule::ScriptDataStoreAfterEvents> {
public:
    // ScriptDataStoreAfterEvents inner types declare
    // clang-format off
    class ScriptDataStoreAfterEventsDeferredEventListener;
    // clang-format on

    // ScriptDataStoreAfterEvents inner types define
    class ScriptDataStoreAfterEventsDeferredEventListener
    : public ::ScriptModuleMinecraft::IScriptScriptDeferredEventListener<
          ::Editor::ScriptModule::ScriptDataStoreAfterEvents> {
    public:
        // virtual functions
        // NOLINTBEGIN
        virtual void onFlushEditorDataStoreAfterEvents(::ScriptDeferredFlushTracker& deferredTracker) /*override*/;

        virtual ~ScriptDataStoreAfterEventsDeferredEventListener() /*override*/ = default;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        ScriptDataStoreAfterEventsDeferredEventListener(
            ::Scripting::WeakLifetimeScope const&,
            ::Scripting::TypedObjectHandle<::Editor::ScriptModule::ScriptDataStoreAfterEvents>
        );
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        ScriptDataStoreAfterEventsDeferredEventListener();
        // NOLINTEND

    public:
        // virtual function thunks
        // NOLINTBEGIN
        MCNAPI void $onFlushEditorDataStoreAfterEvents(::ScriptDeferredFlushTracker& deferredTracker);
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkf5ead1;
    ::ll::UntypedStorage<8, 8>  mUnk191c78;
    ::ll::UntypedStorage<8, 24> mUnk4873c3;
    ::ll::UntypedStorage<8, 24> mUnk2fd459;
    ::ll::UntypedStorage<8, 8>  mUnk7e6cf9;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~ScriptDataStoreAfterEvents();

    MCNAPI void _handleDataStorePayloadEvent(
        ::HashedString const& dataTag,
        ::Editor::DataStore::EventType,
        ::Json::Value const&                           payload,
        ::Editor::DataStore::PayloadDescription const& desc
    );

    MCNAPI ::Editor::ScriptModule::ScriptDataStoreAfterEvents&
    operator=(::Editor::ScriptModule::ScriptDataStoreAfterEvents&& rhs);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptDataStoreAfterEvents(::Editor::ScriptModule::ScriptDataStoreAfterEvents&&) = default;

    ScriptDataStoreAfterEvents(
        ::gsl::not_null<::ScriptDeferredEventCoordinator*>,
        ::Scripting::WeakLifetimeScope const&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptDataStoreAfterEvents& operator=(ScriptDataStoreAfterEvents const&);
    ScriptDataStoreAfterEvents();
    ScriptDataStoreAfterEvents(ScriptDataStoreAfterEvents const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bind(::Scripting::ModuleBindingBuilder& moduleBuilder);

    MCNAPI static void generateOrderDocumentationForVersion(
        ::Scripting::ModuleDescriptor const& moduleToDocumentFor,
        ::Json::Value&                       eventOrderArray
    );
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::ScriptModuleMinecraft::ScriptAfterEventMetadata const& mMetadata();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Editor::ScriptModule
