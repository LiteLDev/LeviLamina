#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/scripting/modules/minecraft/actor/ScriptActorData.h"
#include "mc/world/level/BlockPos.h"

// auto generated forward declare list
// clang-format off
class Dimension;
class Player;
struct LeverActionEvent;
// clang-format on

namespace ScriptModuleMinecraft {

struct ScriptLeverActionAfterEventIntermediateData {
public:
    // member variables
    // NOLINTBEGIN
    ::Dimension&                                              mDimension;
    ::BlockPos                                                mPos;
    ::std::optional<::ScriptModuleMinecraft::ScriptActorData> mPlayer;
    bool                                                      mIsPowered;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptLeverActionAfterEventIntermediateData(::LeverActionEvent const&, ::Player const*);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptLeverActionAfterEventIntermediateData& operator=(ScriptLeverActionAfterEventIntermediateData const&);
    ScriptLeverActionAfterEventIntermediateData();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
