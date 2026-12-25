#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/lifetime_registry/scripting/WeakHandleFromThis.h"

// auto generated forward declare list
// clang-format off
namespace Editor::ScriptModule { class ScriptClipboardItem; }
namespace Editor::Services { class ClipboardServiceProvider; }
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { struct ClassBinding; }
namespace Scripting { template <typename T0> class Result_deprecated; }
namespace Scripting { template <typename T0> class StrongTypedObjectHandle; }
// clang-format on

namespace Editor::ScriptModule {

class ScriptClipboardService : public ::Scripting::WeakHandleFromThis<::Editor::ScriptModule::ScriptClipboardService> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkc9666e;
    ::ll::UntypedStorage<8, 16> mUnkeed67d;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::Scripting::Result_deprecated<
        ::Scripting::StrongTypedObjectHandle<::Editor::ScriptModule::ScriptClipboardItem>>
    create();

    MCNAPI ::Scripting::Result_deprecated<
        ::Scripting::StrongTypedObjectHandle<::Editor::ScriptModule::ScriptClipboardItem>>
    getPrimaryItem();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptClipboardService(::Editor::ScriptModule::ScriptClipboardService&&) = default;

    ScriptClipboardService(
        ::std::weak_ptr<::Editor::Services::ClipboardServiceProvider>,
        ::Scripting::WeakLifetimeScope const&
    );

    ~ScriptClipboardService() = default;

    ::Editor::ScriptModule::ScriptClipboardService&
    operator=(::Editor::ScriptModule::ScriptClipboardService&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptClipboardService& operator=(ScriptClipboardService const&);
    ScriptClipboardService();
    ScriptClipboardService(ScriptClipboardService const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bindScript();
    // NOLINTEND
};

} // namespace Editor::ScriptModule
