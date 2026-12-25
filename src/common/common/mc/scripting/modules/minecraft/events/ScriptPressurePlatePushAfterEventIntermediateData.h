#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/scripting/modules/minecraft/actor/ScriptActorData.h"
#include "mc/world/level/BlockPos.h"

// auto generated forward declare list
// clang-format off
class Actor;
class Dimension;
struct PressurePlatePushEvent;
// clang-format on

namespace ScriptModuleMinecraft {

struct ScriptPressurePlatePushAfterEventIntermediateData {
public:
    // member variables
    // NOLINTBEGIN
    ::Dimension&                                              mDimension;
    ::BlockPos const                                          mPos;
    ::std::optional<::ScriptModuleMinecraft::ScriptActorData> mSource;
    int                                                       mPreviousRedstonePower;
    int                                                       mRedstonePower;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptPressurePlatePushAfterEventIntermediateData(::PressurePlatePushEvent const&, ::Actor const*);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptPressurePlatePushAfterEventIntermediateData&
    operator=(ScriptPressurePlatePushAfterEventIntermediateData const&);
    ScriptPressurePlatePushAfterEventIntermediateData();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
