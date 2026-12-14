#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#include "mc/scripting/modules/minecraft/actor/ScriptActorData.h"
#include "mc/world/item/ItemInstance.h"
#include "mc/world/level/BlockPos.h"

// auto generated forward declare list
// clang-format off
class BlockSource;
class Player;
struct ItemUseOnEvent;
// clang-format on

namespace ScriptModuleMinecraft {

struct ScriptItemUseOnIntermediateData {
public:
    // member variables
    // NOLINTBEGIN
    uchar const                                    mFace;
    ::Vec3 const                                   mFaceLocation;
    ::BlockPos const                               mBlockPosition;
    bool                                           mIsFirstEvent;
    ::ItemInstance const                           mItemInstance;
    ::ScriptModuleMinecraft::ScriptActorData const mPlayer;
    ::BlockSource&                                 mBlockSource;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptItemUseOnIntermediateData(::ItemUseOnEvent const&, ::Player const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptItemUseOnIntermediateData& operator=(ScriptItemUseOnIntermediateData const&);
    ScriptItemUseOnIntermediateData();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
