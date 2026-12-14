#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/scripting/modules/minecraft/ScriptFacing.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { struct InterfaceBinding; }
// clang-format on

namespace ScriptModuleMinecraft {

struct ScriptNeighborChange {
public:
    // member variables
    // NOLINTBEGIN
    ::ScriptModuleMinecraft::ScriptFacing mDirection;
    ::ll::UntypedStorage<8, 32>           mPreviousPermutation;
    ::ll::UntypedStorage<8, 32>           mBlockPermutation;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::InterfaceBinding bind();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
