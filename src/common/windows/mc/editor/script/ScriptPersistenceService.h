#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/game_refs/EnableGetWeakRef.h"
#include "mc/deps/game_refs/WeakRef.h"

// auto generated forward declare list
// clang-format off
namespace Editor::ScriptModule { class ScriptPersistenceGroup; }
namespace Editor::Services { class EditorPersistenceServiceProvider; }
namespace Editor::Services { class PersistenceGroup; }
namespace Editor::Services { struct PersistenceGroupCreationOptions; }
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { struct ClassBinding; }
namespace Scripting { struct ContextConfig; }
namespace Scripting { struct EnumBinding; }
namespace Scripting { struct InterfaceBinding; }
namespace Scripting { template <typename T0> class Result_deprecated; }
namespace Scripting { template <typename T0> class WeakTypedObjectHandle; }
// clang-format on

namespace Editor::ScriptModule {

class ScriptPersistenceService : public ::EnableGetWeakRef<::Editor::Services::PersistenceGroup> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk42b65a;
    ::ll::UntypedStorage<8, 8>  mUnk27a516;
    ::ll::UntypedStorage<8, 64> mUnk58bee0;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~ScriptPersistenceService();

    MCNAPI ::Scripting::WeakTypedObjectHandle<::Editor::ScriptModule::ScriptPersistenceGroup>
    _createScriptPersistenceGroup(::WeakRef<::Editor::Services::PersistenceGroup> groupRef);

    MCNAPI bool _validateNamespace(::Scripting::ContextConfig const& contextConfig, ::std::string namespacedName);

    MCNAPI ::Scripting::Result_deprecated<
        ::Scripting::WeakTypedObjectHandle<::Editor::ScriptModule::ScriptPersistenceGroup>>
    createGroup(
        ::Scripting::ContextConfig const&                         contextConfig,
        ::std::string const&                                      namespacedName,
        ::Editor::Services::PersistenceGroupCreationOptions const options
    );

    MCNAPI ::Scripting::Result_deprecated<
        ::Scripting::WeakTypedObjectHandle<::Editor::ScriptModule::ScriptPersistenceGroup>>
    getOrCreateGroup(
        ::Scripting::ContextConfig const&                         contextConfig,
        ::std::string const&                                      namespacedName,
        ::Editor::Services::PersistenceGroupCreationOptions const options
    );
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptPersistenceService(::Editor::ScriptModule::ScriptPersistenceService&&) = default;

    ScriptPersistenceService(
        ::Editor::Services::EditorPersistenceServiceProvider*,
        ::Scripting::WeakLifetimeScope const&
    );

    ::Editor::ScriptModule::ScriptPersistenceService&
    operator=(::Editor::ScriptModule::ScriptPersistenceService&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptPersistenceService& operator=(ScriptPersistenceService const&);
    ScriptPersistenceService();
    ScriptPersistenceService(ScriptPersistenceService const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bindScript();

    MCNAPI static ::Scripting::InterfaceBinding bindScriptPersistenceGroupCreationOptions();

    MCNAPI static ::Scripting::EnumBinding bindScriptPersistenceGroupType();

    MCNAPI static ::Scripting::InterfaceBinding bindScriptPersistenceQueryGroupOptions();

    MCNAPI static ::Scripting::EnumBinding bindScriptPersistenceScope();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Editor::ScriptModule
