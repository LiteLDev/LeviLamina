#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/lifetime_registry/scripting/StrongTypedObjectHandle.h"

// auto generated forward declare list
// clang-format off
class BlockSource;
class Mob;
namespace ScriptModuleMinecraft { class ScriptActor; }
namespace ScriptModuleMinecraft { class ScriptDimension; }
namespace ScriptModuleMinecraft { class ScriptEntitySpawnType; }
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { struct ClassBinding; }
namespace br::spawn { struct EntityType; }
// clang-format on

namespace ScriptModuleMinecraft {

class ScriptObstructionCallbackArgs {
public:
    // member variables
    // NOLINTBEGIN
    ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptEntitySpawnType> mEntitySpawnType;
    ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActor>           mEntity;
    ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptDimension>       mDimension;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptObstructionCallbackArgs(::ScriptModuleMinecraft::ScriptObstructionCallbackArgs const&) = default;

    ScriptObstructionCallbackArgs(::ScriptModuleMinecraft::ScriptObstructionCallbackArgs&&) = default;

    ScriptObstructionCallbackArgs(
        ::Scripting::WeakLifetimeScope,
        ::br::spawn::EntityType const&,
        ::BlockSource&,
        ::Mob const&
    );

    ~ScriptObstructionCallbackArgs() = default;

    ::ScriptModuleMinecraft::ScriptObstructionCallbackArgs&
    operator=(::ScriptModuleMinecraft::ScriptObstructionCallbackArgs const&) = default;

    ::ScriptModuleMinecraft::ScriptObstructionCallbackArgs&
    operator=(::ScriptModuleMinecraft::ScriptObstructionCallbackArgs&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptObstructionCallbackArgs();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bind();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
