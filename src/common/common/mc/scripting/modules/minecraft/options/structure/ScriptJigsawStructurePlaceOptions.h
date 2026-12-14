#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/levelgen/v2/LiquidSettings.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { struct InterfaceBinding; }
// clang-format on

namespace ScriptModuleMinecraft {

struct ScriptJigsawStructurePlaceOptions {
public:
    // member variables
    // NOLINTBEGIN
    ::std::optional<bool>                           mIgnoreStartHeight;
    ::std::optional<bool>                           mKeepJigsaws;
    ::std::optional<bool>                           mIncludeEntities;
    ::std::optional<::br::worldgen::LiquidSettings> mLiquidSettings;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::InterfaceBinding bind();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
