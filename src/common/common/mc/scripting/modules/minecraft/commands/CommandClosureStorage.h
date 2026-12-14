#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/scripting/modules/minecraft/commands/ScriptCustomCommandInterface.h"

// auto generated forward declare list
// clang-format off
namespace ScriptModuleMinecraft { struct ScriptCustomCommandResult; }
namespace Scripting { template <typename T0> class ClosureGeneric; }
// clang-format on

namespace ScriptModuleMinecraft {

class CommandClosureStorage {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 104>                          mClosure;
    ::ScriptModuleMinecraft::ScriptCustomCommandInterface mCommandInterface;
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
