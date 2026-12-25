#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/scripting/modules/minecraft/actor/ScriptActorData.h"
#include "mc/world/level/GameType.h"

// auto generated forward declare list
// clang-format off
class Player;
// clang-format on

namespace ScriptModuleMinecraft {

struct ScriptPlayerGameModeChangeIntermediateData {
public:
    // member variables
    // NOLINTBEGIN
    ::ScriptModuleMinecraft::ScriptActorData mPlayer;
    ::GameType                               mFromGameMode;
    ::GameType                               mToGameMode;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptPlayerGameModeChangeIntermediateData(::Player const&, ::GameType, ::GameType);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptPlayerGameModeChangeIntermediateData();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
