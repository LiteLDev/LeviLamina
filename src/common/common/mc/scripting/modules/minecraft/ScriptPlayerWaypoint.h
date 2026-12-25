#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/lifetime_registry/scripting/StrongObjectHandle.h"
#include "mc/deps/script_core/lifetime_registry/scripting/StrongTypedObjectHandle.h"
#include "mc/scripting/modules/minecraft/ScriptEntityVisibilityRules.h"
#include "mc/scripting/modules/minecraft/ScriptEntityWaypoint.h"
#include "mc/scripting/modules/minecraft/ScriptPlayerVisibilityRules.h"
#include "mc/scripting/modules/minecraft/ScriptWaypoint.h"
#include "mc/world/EntityWaypointVisibilityRules.h"
#include "mc/world/PlayerWaypointVisibilityRules.h"

// auto generated forward declare list
// clang-format off
class ServerWaypoint;
namespace ScriptModuleMinecraft { class ScriptActor; }
namespace ScriptModuleMinecraft { class ScriptPlayer; }
namespace ScriptModuleMinecraft { class ScriptRGB; }
namespace ScriptModuleMinecraft { struct ScriptWaypointTextureSelector; }
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { struct ClassBinding; }
// clang-format on

namespace ScriptModuleMinecraft {

class ScriptPlayerWaypoint : public ::ScriptModuleMinecraft::ScriptEntityWaypoint {
public:
    // member variables
    // NOLINTBEGIN
    ::ScriptModuleMinecraft::ScriptPlayerVisibilityRules const mPlayerRules;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::std::unique_ptr<::ServerWaypoint> createWaypoint() const /*override*/;

    virtual ~ScriptPlayerWaypoint() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ScriptPlayerWaypoint(
        ::Scripting::WeakLifetimeScope const&,
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayer>,
        ::ScriptModuleMinecraft::ScriptWaypointTextureSelector,
        ::ScriptModuleMinecraft::ScriptPlayerVisibilityRules const&,
        ::std::optional<::ScriptModuleMinecraft::ScriptRGB> const&
    );
#endif

#if defined(LL_PLAT_A)
    ScriptPlayerWaypoint(
        ::Scripting::WeakLifetimeScope const&,
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayer>,
        ::ScriptModuleMinecraft::ScriptWaypointTextureSelector const,
        ::ScriptModuleMinecraft::ScriptPlayerVisibilityRules const&,
        ::std::optional<::ScriptModuleMinecraft::ScriptRGB> const&
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptPlayerWaypoint();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bind();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::std::unique_ptr<::ServerWaypoint> $createWaypoint() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
