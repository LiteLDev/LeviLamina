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

struct ScriptActorHitBlockAfterEventIntermediateData {
public:
    // member variables
    // NOLINTBEGIN
    ::ScriptModuleMinecraft::ScriptActorData mPlayer;
    ::Dimension&                             mDimension;
    ::Block const&                           mHitBlock;
    ::BlockPos const                         mPos;
    uchar const                              mFace;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ScriptActorHitBlockAfterEventIntermediateData(
        ::Player&         player,
        ::BlockPos const& pos,
        ::Block const&    hitBlock,
        uchar const       face
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ScriptActorHitBlockAfterEventIntermediateData(
        ::Player&         player,
        ::BlockPos const& pos,
        ::Block const&    hitBlock,
        uchar             face
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptActorHitBlockAfterEventIntermediateData& operator=(ScriptActorHitBlockAfterEventIntermediateData const&);
    ScriptActorHitBlockAfterEventIntermediateData();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Player& player, ::BlockPos const& pos, ::Block const& hitBlock, uchar const face);
#endif
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
