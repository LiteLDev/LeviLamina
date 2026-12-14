#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/scripting/modules/minecraft/debugdrawer/ScriptDebugShape.h"

// auto generated forward declare list
// clang-format off
class Vec3;
namespace ScriptModuleMinecraft { struct ScriptDimensionLocation; }
namespace Scripting { class WeakLifetimeScope; }
// clang-format on

namespace ScriptModuleDebugUtilities {

class ScriptPyramidShape : public ::ScriptModuleDebugUtilities::ScriptDebugShape {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ScriptPyramidShape() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptPyramidShape(::ScriptModuleDebugUtilities::ScriptPyramidShape const&) = default;

    ScriptPyramidShape(
        ::Scripting::WeakLifetimeScope const&,
        ::std::variant<::ScriptModuleMinecraft::ScriptDimensionLocation, ::Vec3> const&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptPyramidShape& operator=(ScriptPyramidShape const&);
    ScriptPyramidShape();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace ScriptModuleDebugUtilities
