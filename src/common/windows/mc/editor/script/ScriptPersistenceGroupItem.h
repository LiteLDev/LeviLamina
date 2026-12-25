#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/game_refs/WeakRef.h"
#include "mc/deps/script_core/lifetime_registry/scripting/WeakHandleFromThis.h"

// auto generated forward declare list
// clang-format off
namespace Editor::ScriptModule { class ScriptPersistenceGroup; }
namespace Editor::Services { class PersistenceItem; }
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { struct ClassBinding; }
namespace Scripting { struct Error; }
namespace Scripting { template <typename T0> class Result_deprecated; }
// clang-format on

namespace Editor::ScriptModule {

class ScriptPersistenceGroupItem
: public ::Scripting::WeakHandleFromThis<::Editor::ScriptModule::ScriptPersistenceGroupItem> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkb7168c;
    ::ll::UntypedStorage<8, 16> mUnk9ddc53;
    ::ll::UntypedStorage<8, 16> mUnk10a797;
    ::ll::UntypedStorage<8, 8>  mUnkfeab0d;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::Scripting::Error _getInvalidGroupItemError() const;

    MCNAPI ::Scripting::Result_deprecated<::std::string const> key() const;

    MCNAPI ::Scripting::Result_deprecated<::std::string const> value() const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptPersistenceGroupItem(::Editor::ScriptModule::ScriptPersistenceGroupItem&&) = default;

    ScriptPersistenceGroupItem(
        ::WeakRef<::Editor::Services::PersistenceItem>,
        ::Editor::ScriptModule::ScriptPersistenceGroup*,
        ::Scripting::WeakLifetimeScope const&
    );

    ~ScriptPersistenceGroupItem() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptPersistenceGroupItem& operator=(ScriptPersistenceGroupItem const&);
    ScriptPersistenceGroupItem();
    ScriptPersistenceGroupItem(ScriptPersistenceGroupItem const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bindScript();
    // NOLINTEND
};

} // namespace Editor::ScriptModule
