#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/script_engine/scripting/ClosureGeneric.h"
#include "mc/scripting/modules/minecraft/commands/ScriptCustomCommandInterface.h"

// auto generated forward declare list
// clang-format off
namespace ScriptModuleMinecraft { struct ScriptCustomCommandResult; }
// clang-format on

namespace ScriptModuleMinecraft {

class CommandClosureStorage {
public:
    // member variables
    // NOLINTBEGIN
    ::Scripting::ClosureGeneric<::std::optional<::ScriptModuleMinecraft::ScriptCustomCommandResult>> mClosure;
    ::ScriptModuleMinecraft::ScriptCustomCommandInterface                                            mCommandInterface;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CommandClosureStorage(
        ::Scripting::ClosureGeneric<::std::optional<::ScriptModuleMinecraft::ScriptCustomCommandResult>>&&,
        ::ScriptModuleMinecraft::ScriptCustomCommandInterface
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CommandClosureStorage();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
