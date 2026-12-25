#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#include "mc/deps/script_core/lifetime_registry/scripting/StrongTypedObjectHandle.h"

// auto generated forward declare list
// clang-format off
namespace ScriptModuleMinecraft { class ScriptActor; }
namespace ScriptModuleMinecraft { class ScriptDimension; }
namespace ScriptModuleMinecraft { struct ScriptProjectileHitIntermediateData; }
namespace Scripting { class WeakLifetimeScope; }
// clang-format on

namespace ScriptModuleMinecraft {

struct ScriptProjectileHitInfoAfterEvent {
public:
    // ScriptProjectileHitInfoAfterEvent inner types define
#if !defined(LL_PLAT_A)
    using QueueType = ::ScriptModuleMinecraft::ScriptProjectileHitIntermediateData;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptDimension>              mDimension;
    ::Vec3                                                                                      mLocation;
    ::Vec3                                                                                      mHitVector;
    ::Vec3                                                                                      mSurfaceHitNormal;
    ::std::optional<::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActor>> mSource;
    ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActor>                  mProjectile;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ScriptProjectileHitInfoAfterEvent(
        ::std::shared_ptr<::ScriptModuleMinecraft::ScriptProjectileHitIntermediateData> const& projectileHitEvent,
        ::Scripting::WeakLifetimeScope const&                                                  scope
    );

    MCNAPI ~ScriptProjectileHitInfoAfterEvent();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptProjectileHitInfoAfterEvent();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::shared_ptr<::ScriptModuleMinecraft::ScriptProjectileHitIntermediateData> const& projectileHitEvent,
        ::Scripting::WeakLifetimeScope const&                                                  scope
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
