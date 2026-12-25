#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/scripting/modules/minecraft/actor/ScriptActorData.h"
#include "mc/world/level/BlockPos.h"

// auto generated forward declare list
// clang-format off
class Block;
class Dimension;
class Player;
// clang-format on

namespace ScriptModuleMinecraft {

struct ScriptPlayerPlaceBlockAfterEventIntermediateData {
public:
    // member variables
    // NOLINTBEGIN
    ::Dimension&                             mDimension;
    ::ScriptModuleMinecraft::ScriptActorData mPlayer;
    ::BlockPos const                         mPos;
    ::Block const&                           mPlacedBlock;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptPlayerPlaceBlockAfterEventIntermediateData(::Player&, ::BlockPos const&, ::Block const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptPlayerPlaceBlockAfterEventIntermediateData&
    operator=(ScriptPlayerPlaceBlockAfterEventIntermediateData const&);
    ScriptPlayerPlaceBlockAfterEventIntermediateData();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
