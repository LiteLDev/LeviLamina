#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/scripting/modules/minecraft/actor/ScriptActorData.h"
#include "mc/world/item/ItemStack.h"
#include "mc/world/level/BlockPos.h"

// auto generated forward declare list
// clang-format off
class Block;
class Dimension;
class Player;
// clang-format on

namespace ScriptModuleMinecraft {

struct ScriptPlayerBreakingBlockAfterEventIntermediateData {
public:
    // member variables
    // NOLINTBEGIN
    ::ScriptModuleMinecraft::ScriptActorData mPlayer;
    ::Dimension&                             mDimension;
    ::BlockPos                               mPos;
    ::Block const&                           mBlock;
    ::ItemStack                              mHeldItemStack;
    uchar                                    mFace;
    float                                    mBreakProgress;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptPlayerBreakingBlockAfterEventIntermediateData(::Player&, ::BlockPos, ::Block const&, uchar);

    ScriptPlayerBreakingBlockAfterEventIntermediateData(::Player&, ::BlockPos, ::Block const&, uchar, float);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptPlayerBreakingBlockAfterEventIntermediateData&
    operator=(ScriptPlayerBreakingBlockAfterEventIntermediateData const&);
    ScriptPlayerBreakingBlockAfterEventIntermediateData();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
