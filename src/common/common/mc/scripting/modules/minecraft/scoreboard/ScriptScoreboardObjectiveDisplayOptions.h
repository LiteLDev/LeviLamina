#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/scripting/modules/minecraft/scoreboard/ScriptObjectiveSortOrderType.h"

// auto generated forward declare list
// clang-format off
namespace ScriptModuleMinecraft { class ScriptScoreboardObjective; }
namespace Scripting { struct InterfaceBinding; }
namespace Scripting { template <typename T0> class StrongTypedObjectHandle; }
// clang-format on

namespace ScriptModuleMinecraft {

class ScriptScoreboardObjectiveDisplayOptions {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32>                                            mObjective;
    ::std::optional<::ScriptModuleMinecraft::ScriptObjectiveSortOrderType> mSortOrder;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptScoreboardObjectiveDisplayOptions() = default;

    ScriptScoreboardObjectiveDisplayOptions(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptScoreboardObjective>,
        ::ScriptModuleMinecraft::ScriptObjectiveSortOrderType
    );
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::InterfaceBinding bind();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
