#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class IScriptDedicatedServerUtils;
class Level;
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { struct ClassBinding; }
namespace Scripting { struct EngineError; }
namespace Scripting { template <typename T0, typename... T1> class Result; }
// clang-format on

namespace ScriptModuleServerAdmin {

class ScriptDedicatedServerManager {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnkb487d8;
    ::ll::UntypedStorage<8, 8>  mUnk95487e;
    ::ll::UntypedStorage<8, 32> mUnkf4310d;
    ::ll::UntypedStorage<8, 32> mUnk312616;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ScriptDedicatedServerManager(
        ::Scripting::WeakLifetimeScope& scope,
        ::IScriptDedicatedServerUtils&  serverUtils,
        ::Level&                        level
    );

    MCNAPI ::Scripting::Result<void, ::Scripting::EngineError> reloadCDNConfig();

    MCNAPI ::Scripting::Result<void, ::Scripting::EngineError> reloadPermissionsFile();

    MCNAPI ::Scripting::Result<void, ::Scripting::EngineError> reloadScriptConfig();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptDedicatedServerManager& operator=(ScriptDedicatedServerManager const&);
    ScriptDedicatedServerManager();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bind();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void*
    $constructor(::Scripting::WeakLifetimeScope& scope, ::IScriptDedicatedServerUtils& serverUtils, ::Level& level);
    // NOLINTEND
};

} // namespace ScriptModuleServerAdmin
