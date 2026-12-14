#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/levelgen/structure/StructureRedstoneSaveMode.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { struct InterfaceBinding; }
// clang-format on

namespace ScriptModuleMinecraft {

struct ScriptStructureCreateOptions {
public:
    // member variables
    // NOLINTBEGIN
    ::std::optional<bool>                        mIncludeEntities;
    ::std::optional<bool>                        mIncludeBlocks;
    ::std::optional<::StructureRedstoneSaveMode> mSaveMode;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::InterfaceBinding bind();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
