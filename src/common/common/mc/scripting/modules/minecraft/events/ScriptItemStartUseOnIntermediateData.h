#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/scripting/modules/minecraft/actor/ScriptActorData.h"
#include "mc/world/item/ItemInstance.h"
#include "mc/world/level/BlockPos.h"

// auto generated forward declare list
// clang-format off
class BlockSource;
class Player;
struct ItemStartUseOnEvent;
// clang-format on

namespace ScriptModuleMinecraft {

struct ScriptItemStartUseOnIntermediateData {
public:
    // member variables
    // NOLINTBEGIN
    ::ItemInstance                           mItemInstance;
    ::ScriptModuleMinecraft::ScriptActorData mPlayer;
    uchar const                              mFace;
    ::BlockPos const                         mBlockPosition;
    ::BlockSource&                           mBlockSource;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptItemStartUseOnIntermediateData(::ItemStartUseOnEvent const&, ::Player const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptItemStartUseOnIntermediateData& operator=(ScriptItemStartUseOnIntermediateData const&);
    ScriptItemStartUseOnIntermediateData();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
