#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/lifetime_registry/scripting/WeakHandleFromThis.h"

// auto generated forward declare list
// clang-format off
namespace Editor::Services { class EditorMinimapServiceProvider; }
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { struct ClassBinding; }
// clang-format on

namespace Editor::ScriptModule {

class ScriptMinimapService : public ::Scripting::WeakHandleFromThis<::Editor::ScriptModule::ScriptMinimapService> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk6f4846;
    ::ll::UntypedStorage<8, 16> mUnk700cd2;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptMinimapService(::Editor::ScriptModule::ScriptMinimapService&&) = default;

    ScriptMinimapService(
        ::std::weak_ptr<::Editor::Services::EditorMinimapServiceProvider>,
        ::Scripting::WeakLifetimeScope const&
    );

    ~ScriptMinimapService() = default;

    ::Editor::ScriptModule::ScriptMinimapService& operator=(::Editor::ScriptModule::ScriptMinimapService&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptMinimapService& operator=(ScriptMinimapService const&);
    ScriptMinimapService();
    ScriptMinimapService(ScriptMinimapService const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bindScript();
    // NOLINTEND
};

} // namespace Editor::ScriptModule
