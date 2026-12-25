#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/scripting/modules/minecraft/debugdrawer/ScriptDebugShape.h"
#include "mc/scripting/modules/minecraft/debugdrawer/ScriptLineShape.h"

// auto generated forward declare list
// clang-format off
class Vec3;
namespace ScriptModuleMinecraft { struct ScriptDimensionLocation; }
namespace Scripting { class WeakLifetimeScope; }
// clang-format on

namespace ScriptModuleDebugUtilities {

class ScriptArrowShape : public ::ScriptModuleDebugUtilities::ScriptLineShape {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ScriptArrowShape() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptArrowShape(::ScriptModuleDebugUtilities::ScriptArrowShape const&) = default;

    ScriptArrowShape(
        ::Scripting::WeakLifetimeScope const&,
        ::std::variant<::ScriptModuleMinecraft::ScriptDimensionLocation, ::Vec3> const&,
        ::Vec3 const&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptArrowShape& operator=(ScriptArrowShape const&);
    ScriptArrowShape();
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
