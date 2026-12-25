#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#include "mc/scripting/modules/minecraft/actor/ScriptActorData.h"
#include "mc/world/level/BlockPos.h"

// auto generated forward declare list
// clang-format off
class Actor;
class Dimension;
struct TargetBlockHitEvent;
// clang-format on

namespace ScriptModuleMinecraft {

struct ScriptTargetBlockHitAfterEventIntermediateData {
public:
    // member variables
    // NOLINTBEGIN
    ::Dimension&                                              mDimension;
    ::BlockPos const                                          mPos;
    int                                                       mPreviousRedstonePower;
    int                                                       mRedstonePower;
    ::Vec3                                                    mHitVector;
    ::std::optional<::ScriptModuleMinecraft::ScriptActorData> mSource;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptTargetBlockHitAfterEventIntermediateData(::TargetBlockHitEvent const&, ::Actor const*);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptTargetBlockHitAfterEventIntermediateData& operator=(ScriptTargetBlockHitAfterEventIntermediateData const&);
    ScriptTargetBlockHitAfterEventIntermediateData();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
