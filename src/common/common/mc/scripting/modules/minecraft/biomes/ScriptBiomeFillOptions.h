#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/scripting/modules/minecraft/biomes/ScriptBiomeFilter.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
namespace Scripting { struct InterfaceBinding; }
#endif
// clang-format on

namespace ScriptModuleMinecraft {

struct ScriptBiomeFillOptions {
public:
    // member variables
    // NOLINTBEGIN
    ::std::optional<bool>                                       mIncludeContainedPositions;
    ::std::optional<bool>                                       mIncludePositionsAbove;
    ::std::optional<bool>                                       mIncludePositionsBelow;
    ::std::optional<::ScriptModuleMinecraft::ScriptBiomeFilter> mBiomeFilter;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~ScriptBiomeFillOptions();
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::Scripting::InterfaceBinding bind();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
