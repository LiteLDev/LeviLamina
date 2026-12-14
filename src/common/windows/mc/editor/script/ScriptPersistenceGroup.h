#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/game_refs/WeakRef.h"
#include "mc/deps/script_core/lifetime_registry/scripting/WeakHandleFromThis.h"

// auto generated forward declare list
// clang-format off
namespace Editor::ScriptModule { class ScriptPersistenceGroupItem; }
namespace Editor::ScriptModule { class ScriptPersistenceService; }
namespace Editor::Services { class PersistenceGroup; }
namespace Editor::Services { class PersistenceItem; }
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { struct ClassBinding; }
namespace Scripting { template <typename T0> class Result_deprecated; }
namespace Scripting { template <typename T0> class WeakTypedObjectHandle; }
// clang-format on

namespace Editor::ScriptModule {

class ScriptPersistenceGroup : public ::Scripting::WeakHandleFromThis<::Editor::ScriptModule::ScriptPersistenceGroup> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkb439f6;
    ::ll::UntypedStorage<8, 16> mUnk3c4c35;
    ::ll::UntypedStorage<8, 16> mUnk8eb832;
    ::ll::UntypedStorage<8, 16> mUnk6be1a8;
    ::ll::UntypedStorage<8, 64> mUnkae8d18;
    ::ll::UntypedStorage<8, 8>  mUnkd56fc7;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~ScriptPersistenceGroup();

    MCNAPI ::Scripting::WeakTypedObjectHandle<::Editor::ScriptModule::ScriptPersistenceGroupItem>
    _createScriptPersistenceGroupItem(::WeakRef<::Editor::Services::PersistenceItem> groupItemRef);

    MCNAPI ::Scripting::Result_deprecated<
        ::Scripting::WeakTypedObjectHandle<::Editor::ScriptModule::ScriptPersistenceGroupItem>>
    createItem(::std::string const& itemName, ::std::optional<::std::string> defaultJsonValue);

    MCNAPI ::Scripting::Result_deprecated<bool> disposeGroupItem(::std::string const key);

    MCNAPI ::Scripting::Result_deprecated<
        ::Scripting::WeakTypedObjectHandle<::Editor::ScriptModule::ScriptPersistenceGroupItem>>
    getOrCreateItem(::std::string const& itemName, ::std::optional<::std::string> defaultJsonValue);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptPersistenceGroup(::Editor::ScriptModule::ScriptPersistenceGroup&&) = default;

    ScriptPersistenceGroup(
        ::WeakRef<::Editor::Services::PersistenceGroup>,
        ::Editor::ScriptModule::ScriptPersistenceService*,
        ::Scripting::WeakLifetimeScope const&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptPersistenceGroup& operator=(ScriptPersistenceGroup const&);
    ScriptPersistenceGroup();
    ScriptPersistenceGroup(ScriptPersistenceGroup const&);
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
};

} // namespace Editor::ScriptModule
