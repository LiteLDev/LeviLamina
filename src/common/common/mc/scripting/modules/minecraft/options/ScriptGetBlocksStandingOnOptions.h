#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/scripting/modules/minecraft/ScriptBlockFilter.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { struct InterfaceBinding; }
// clang-format on

namespace ScriptModuleMinecraft {

struct ScriptGetBlocksStandingOnOptions {
public:
    // member variables
    // NOLINTBEGIN
    ::std::optional<bool>                                       mIgnoreThinBlocks;
    ::std::optional<::ScriptModuleMinecraft::ScriptBlockFilter> mBlockFilter;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::InterfaceBinding bind();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
