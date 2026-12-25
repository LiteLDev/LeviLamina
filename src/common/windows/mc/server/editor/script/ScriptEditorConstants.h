#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/lifetime_registry/scripting/WeakHandleFromThis.h"

// auto generated forward declare list
// clang-format off
namespace Editor { class ServiceProviderCollection; }
namespace Scripting { class WeakLifetimeScope; }
// clang-format on

namespace Editor::ScriptModule {

class ScriptEditorConstants : public ::Scripting::WeakHandleFromThis<::Editor::ScriptModule::ScriptEditorConstants> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkdb6cf3;
    ::ll::UntypedStorage<8, 8>  mUnkc0149a;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptEditorConstants(::Editor::ScriptModule::ScriptEditorConstants&&) = default;

    ScriptEditorConstants(::Editor::ServiceProviderCollection&, ::Scripting::WeakLifetimeScope const&);

    ~ScriptEditorConstants() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptEditorConstants& operator=(ScriptEditorConstants const&);
    ScriptEditorConstants();
    ScriptEditorConstants(ScriptEditorConstants const&);
    // NOLINTEND
};

} // namespace Editor::ScriptModule
