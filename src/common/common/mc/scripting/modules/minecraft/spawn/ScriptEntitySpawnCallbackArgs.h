#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/lifetime_registry/scripting/StrongTypedObjectHandle.h"
#include "mc/scripting/modules/minecraft/ScriptDimensionLocation.h"
#include "mc/world/level/chunk/EntitySpawnReason.h"

// auto generated forward declare list
// clang-format off
class BlockSource;
class Vec3;
namespace ScriptModuleMinecraft { class ScriptEntitySpawnType; }
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { struct ClassBinding; }
namespace br::spawn { struct EntityType; }
// clang-format on

namespace ScriptModuleMinecraft {

class ScriptEntitySpawnCallbackArgs {
public:
    // member variables
    // NOLINTBEGIN
    ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptEntitySpawnType> mEntitySpawnType;
    ::br::spawn::EntitySpawnReason                                                       mEntitySpawnReason;
    ::ScriptModuleMinecraft::ScriptDimensionLocation                                     mDimensionLocation;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptEntitySpawnCallbackArgs(::ScriptModuleMinecraft::ScriptEntitySpawnCallbackArgs const&) = default;

    ScriptEntitySpawnCallbackArgs(::ScriptModuleMinecraft::ScriptEntitySpawnCallbackArgs&&) = default;

    ScriptEntitySpawnCallbackArgs(
        ::Scripting::WeakLifetimeScope,
        ::br::spawn::EntityType const&,
        ::br::spawn::EntitySpawnReason,
        ::BlockSource&,
        ::Vec3
    );

    ~ScriptEntitySpawnCallbackArgs() = default;

    ::ScriptModuleMinecraft::ScriptEntitySpawnCallbackArgs&
    operator=(::ScriptModuleMinecraft::ScriptEntitySpawnCallbackArgs const&) = default;

    ::ScriptModuleMinecraft::ScriptEntitySpawnCallbackArgs&
    operator=(::ScriptModuleMinecraft::ScriptEntitySpawnCallbackArgs&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptEntitySpawnCallbackArgs();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bind();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
