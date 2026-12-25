#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#include "mc/scripting/modules/minecraft/actor/ScriptActorData.h"
#include "mc/world/level/BlockPos.h"

// auto generated forward declare list
// clang-format off
class Dimension;
struct ProjectileHitEvent;
// clang-format on

namespace ScriptModuleMinecraft {

struct ScriptProjectileHitIntermediateData {
public:
    // member variables
    // NOLINTBEGIN
    ::ScriptModuleMinecraft::ScriptActorData                  mProjectile;
    ::std::optional<::ScriptModuleMinecraft::ScriptActorData> mOwner;
    ::Dimension&                                              mDimension;
    uchar const                                               mHitFacing;
    ::Vec3 const                                              mHitPos;
    ::BlockPos const                                          mHitBlock;
    ::Vec3 const                                              mHitRayDir;
    ::std::optional<::ScriptModuleMinecraft::ScriptActorData> mHitEntity;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ScriptProjectileHitIntermediateData(::ProjectileHitEvent const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptProjectileHitIntermediateData& operator=(ScriptProjectileHitIntermediateData const&);
    ScriptProjectileHitIntermediateData();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
