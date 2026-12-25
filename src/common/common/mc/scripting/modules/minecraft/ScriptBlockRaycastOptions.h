#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/scripting/modules/minecraft/ScriptBlockFilter.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { struct ClassBinding; }
namespace Scripting { struct InterfaceBinding; }
// clang-format on

namespace ScriptModuleMinecraft {

struct ScriptBlockRaycastOptions : public ::ScriptModuleMinecraft::ScriptBlockFilter {
public:
    // member variables
    // NOLINTBEGIN
    ::std::optional<int>  mMaxDistance;
    ::std::optional<bool> mIncludePassableBlocks;
    ::std::optional<bool> mIncludeLiquidBlocks;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::InterfaceBinding bind();

    MCNAPI static ::Scripting::ClassBinding bindV010();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
