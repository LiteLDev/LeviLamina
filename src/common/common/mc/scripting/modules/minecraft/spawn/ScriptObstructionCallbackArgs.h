#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class BlockSource;
class Mob;
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { struct ClassBinding; }
namespace br::spawn { struct EntityType; }
// clang-format on

namespace ScriptModuleMinecraft {

class ScriptObstructionCallbackArgs {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mEntitySpawnType;
    ::ll::UntypedStorage<8, 32> mEntity;
    ::ll::UntypedStorage<8, 32> mDimension;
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
