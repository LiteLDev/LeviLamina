#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/lifetime_registry/scripting/WeakHandleFromThis.h"

// auto generated forward declare list
// clang-format off
namespace Editor::Services { class EditorSettingsServiceProvider; }
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { struct ClassBinding; }
// clang-format on

namespace Editor::ScriptModule {

class ScriptSettingsService : public ::Scripting::WeakHandleFromThis<::Editor::ScriptModule::ScriptSettingsService> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk5a80c6;
    ::ll::UntypedStorage<8, 8>  mUnkb4bf70;
    ::ll::UntypedStorage<8, 32> mUnkf65fae;
    ::ll::UntypedStorage<8, 32> mUnk86bf6d;
    ::ll::UntypedStorage<8, 32> mUnk4ca010;
    ::ll::UntypedStorage<8, 32> mUnk40188b;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ScriptSettingsService(
        ::Editor::Services::EditorSettingsServiceProvider* serviceProvider,
        ::Scripting::WeakLifetimeScope const&              scope
    );

    MCNAPI ~ScriptSettingsService();

    MCNAPI ::Editor::ScriptModule::ScriptSettingsService&
    operator=(::Editor::ScriptModule::ScriptSettingsService&& rhs);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptSettingsService(::Editor::ScriptModule::ScriptSettingsService&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptSettingsService& operator=(ScriptSettingsService const&);
    ScriptSettingsService();
    ScriptSettingsService(ScriptSettingsService const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bindScript();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::Editor::Services::EditorSettingsServiceProvider* serviceProvider,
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
