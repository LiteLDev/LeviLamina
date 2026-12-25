#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/lifetime_registry/scripting/WeakHandleFromThis.h"

// auto generated forward declare list
// clang-format off
namespace Editor { class ServiceProviderCollection; }
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { struct ClassBinding; }
// clang-format on

namespace Editor::ScriptModule {

class ScriptFloodToolBridge : public ::Scripting::WeakHandleFromThis<::Editor::ScriptModule::ScriptFloodToolBridge> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnkf317de;
    ::ll::UntypedStorage<8, 16> mUnk5e30a7;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptFloodToolBridge(::Editor::ServiceProviderCollection&, ::Scripting::WeakLifetimeScope const&);

    ~ScriptFloodToolBridge() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptFloodToolBridge& operator=(ScriptFloodToolBridge const&);
    ScriptFloodToolBridge();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bindScript();
    // NOLINTEND
};

} // namespace Editor::ScriptModule
