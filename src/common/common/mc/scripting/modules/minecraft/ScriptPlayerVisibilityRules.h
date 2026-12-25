#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/scripting/modules/minecraft/ScriptEntityVisibilityRules.h"
#include "mc/world/PlayerWaypointVisibilityRules.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { struct InterfaceBinding; }
// clang-format on

namespace ScriptModuleMinecraft {

struct ScriptPlayerVisibilityRules : public ::ScriptModuleMinecraft::ScriptEntityVisibilityRules {
public:
    // member variables
    // NOLINTBEGIN
    ::PlayerWaypointVisibilityRules mPlayerRules;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::std::optional<bool> getShowHidden() const;

    MCNAPI ::std::optional<bool> getShowSpectator() const;
#endif

    MCNAPI void setShowHidden(::std::optional<bool> showHidden);

    MCNAPI void setShowSpectator(::std::optional<bool> showSpectator);

    MCNAPI void setShowSpectatorToSpectator(::std::optional<bool> showSpectatorToSpectator);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::InterfaceBinding bind();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
