#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/scripting/modules/minecraft/actor/ScriptActorData.h"
#include "mc/world/item/ItemInstance.h"
#include "mc/world/level/BlockPos.h"

// auto generated forward declare list
// clang-format off
class Block;
class Dimension;
class ItemStackBase;
class Player;
// clang-format on

namespace ScriptModuleMinecraft {

struct ScriptPlayerBreakBlockAfterEventIntermediateData {
public:
    // member variables
    // NOLINTBEGIN
    ::ScriptModuleMinecraft::ScriptActorData mPlayer;
    ::Block const&                           mDestroyedBlock;
    ::BlockPos const                         mPos;
    ::Dimension&                             mDimension;
    ::ItemInstance                           mItemAfter;
    ::ItemInstance                           mItemBefore;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptPlayerBreakBlockAfterEventIntermediateData(
        ::Player&,
        ::Block const&,
        ::BlockPos const&,
        ::ItemStackBase const&,
        ::ItemStackBase const&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptPlayerBreakBlockAfterEventIntermediateData&
    operator=(ScriptPlayerBreakBlockAfterEventIntermediateData const&);
    ScriptPlayerBreakBlockAfterEventIntermediateData();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
