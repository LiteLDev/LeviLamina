#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#include "mc/deps/script_core/lifetime_registry/scripting/StrongTypedObjectHandle.h"

// auto generated forward declare list
// clang-format off
class Actor;
class Player;
namespace ScriptModuleMinecraft { class ScriptActor; }
namespace ScriptModuleMinecraft { class ScriptItemStack; }
namespace ScriptModuleMinecraft { class ScriptPlayer; }
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { struct ClassBinding; }
struct PlayerItemAttackEntityBeforeEvent;
// clang-format on

namespace ScriptModuleMinecraft {

struct ScriptPlayerItemAttackEntityBeforeEvent {
public:
    // member variables
    // NOLINTBEGIN
    ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayer>                     mPlayer;
    ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActor>                      mTarget;
    ::std::optional<::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptItemStack>> mItemStack;
    ::std::optional<::Vec3>                                                                         mAimDirection;
    bool                                                                                            mCancel;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ScriptPlayerItemAttackEntityBeforeEvent(
        ::Player&                                  player,
        ::Actor&                                   target,
        ::PlayerItemAttackEntityBeforeEvent const& eventData,
        ::Scripting::WeakLifetimeScope&            scope
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptPlayerItemAttackEntityBeforeEvent();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bind();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::Player&                                  player,
        ::Actor&                                   target,
        ::PlayerItemAttackEntityBeforeEvent const& eventData,
        ::Scripting::WeakLifetimeScope&            scope
    );
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
