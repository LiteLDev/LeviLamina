#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/EntityWaypointVisibilityRules.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { struct InterfaceBinding; }
// clang-format on

namespace ScriptModuleMinecraft {

struct ScriptEntityVisibilityRules {
public:
    // member variables
    // NOLINTBEGIN
    ::EntityWaypointVisibilityRules mEntityRules;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::std::optional<bool> getShowDead() const;

    MCNAPI ::std::optional<bool> getShowInvisible() const;

    MCNAPI ::std::optional<bool> getShowSneaking() const;
#endif

    MCNAPI void setShowDead(::std::optional<bool> showDead);

    MCNAPI void setShowInvisible(::std::optional<bool> showInvisible);

    MCNAPI void setShowSneaking(::std::optional<bool> showSneaking);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::InterfaceBinding bind();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
