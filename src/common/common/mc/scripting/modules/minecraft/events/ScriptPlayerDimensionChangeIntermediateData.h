#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#include "mc/scripting/modules/minecraft/actor/ScriptActorData.h"
#include "mc/world/level/dimension/DimensionType.h"

// auto generated forward declare list
// clang-format off
class Level;
class Player;
// clang-format on

namespace ScriptModuleMinecraft {

struct ScriptPlayerDimensionChangeIntermediateData {
public:
    // member variables
    // NOLINTBEGIN
    ::ScriptModuleMinecraft::ScriptActorData mPlayer;
    ::DimensionType                          mFromDimension;
    ::Vec3                                   mFromLocation;
    ::DimensionType                          mToDimension;
    ::Vec3                                   mToLocation;
    ::Level&                                 mLevel;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptPlayerDimensionChangeIntermediateData(
        ::Player const&,
        ::DimensionType&,
        ::Vec3,
        ::DimensionType&,
        ::Vec3,
        ::Level&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptPlayerDimensionChangeIntermediateData& operator=(ScriptPlayerDimensionChangeIntermediateData const&);
    ScriptPlayerDimensionChangeIntermediateData();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
