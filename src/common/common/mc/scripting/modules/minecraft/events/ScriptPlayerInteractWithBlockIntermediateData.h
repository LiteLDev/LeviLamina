#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#include "mc/scripting/modules/minecraft/ScriptFacing.h"
#include "mc/scripting/modules/minecraft/actor/ScriptActorData.h"
#include "mc/world/item/ItemStack.h"

// auto generated forward declare list
// clang-format off
class BlockSource;
class Player;
// clang-format on

namespace ScriptModuleMinecraft {

struct ScriptPlayerInteractWithBlockIntermediateData {
public:
    // member variables
    // NOLINTBEGIN
    ::ScriptModuleMinecraft::ScriptActorData mPlayer;
    ::ItemStack                              mBeforeItemStack;
    ::ItemStack                              mAfterItemStack;
    ::BlockSource&                           mBlockSource;
    ::Vec3                                   mBlockLocation;
    ::ScriptModuleMinecraft::ScriptFacing    mBlockFace;
    ::Vec3                                   mFaceLocation;
    bool                                     mIsFirstEvent;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptPlayerInteractWithBlockIntermediateData(
        ::Player const&,
        ::ItemStack const&,
        ::ItemStack const&,
        ::BlockSource&,
        ::Vec3,
        ::ScriptModuleMinecraft::ScriptFacing,
        ::Vec3,
        bool
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptPlayerInteractWithBlockIntermediateData& operator=(ScriptPlayerInteractWithBlockIntermediateData const&);
    ScriptPlayerInteractWithBlockIntermediateData();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
