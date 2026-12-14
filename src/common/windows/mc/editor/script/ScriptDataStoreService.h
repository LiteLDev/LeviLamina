#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/lifetime_registry/scripting/WeakHandleFromThis.h"
#include "mc/editor/datastore/EventType.h"

// auto generated forward declare list
// clang-format off
class HashedString;
class ScriptDeferredEventCoordinator;
namespace Editor::DataStore { struct PayloadDescription; }
namespace Editor::Services { class DataStoreServiceProvider; }
namespace Editor::Services { class TelemetryServiceProvider; }
namespace Json { class Value; }
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { struct ClassBinding; }
// clang-format on

namespace Editor::ScriptModule {

class ScriptDataStoreService : public ::Scripting::WeakHandleFromThis<::Editor::ScriptModule::ScriptDataStoreService> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnke38300;
    ::ll::UntypedStorage<8, 8>  mUnk9eaeff;
    ::ll::UntypedStorage<8, 8>  mUnk75e212;
    ::ll::UntypedStorage<8, 32> mUnk1aec86;
    ::ll::UntypedStorage<8, 32> mUnk64728a;
    ::ll::UntypedStorage<8, 32> mUnkca67b9;
    ::ll::UntypedStorage<8, 32> mUnkf76699;
    ::ll::UntypedStorage<8, 32> mUnkfbcbc1;
    ::ll::UntypedStorage<8, 32> mUnkce5bf9;
    ::ll::UntypedStorage<8, 32> mUnk55185d;
    ::ll::UntypedStorage<8, 16> mUnkf44d06;
    ::ll::UntypedStorage<8, 16> mUnk89e2e2;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ScriptDataStoreService(::Editor::ScriptModule::ScriptDataStoreService&& other);

    MCNAPI ScriptDataStoreService(
        ::Editor::Services::DataStoreServiceProvider*      dataStoreService,
        ::Editor::Services::TelemetryServiceProvider*      telemetryService,
        ::gsl::not_null<::ScriptDeferredEventCoordinator*> eventCoordinator,
        ::Scripting::WeakLifetimeScope const&              scope
    );

    MCNAPI ~ScriptDataStoreService();

    MCNAPI void _handleDataStorePayloadEvent(
        ::HashedString const&          dataTag,
        ::Editor::DataStore::EventType eventType,
        ::Json::Value const&           payload,
        ::Editor::DataStore::PayloadDescription const&
    );

    MCNAPI ::Editor::ScriptModule::ScriptDataStoreService&
    operator=(::Editor::ScriptModule::ScriptDataStoreService&& other);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptDataStoreService& operator=(ScriptDataStoreService const&);
    ScriptDataStoreService();
    ScriptDataStoreService(ScriptDataStoreService const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bindScript();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Editor::ScriptModule::ScriptDataStoreService&& other);

    MCNAPI void* $constructor(
        ::Editor::Services::DataStoreServiceProvider*      dataStoreService,
        ::Editor::Services::TelemetryServiceProvider*      telemetryService,
        ::gsl::not_null<::ScriptDeferredEventCoordinator*> eventCoordinator,
        ::Scripting::WeakLifetimeScope const&              scope
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Editor::ScriptModule
