#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/scripting/modules/minecraft/actor/ScriptActorData.h"
#include "mc/world/level/BlockPos.h"

// auto generated forward declare list
// clang-format off
class Actor;
class Block;
class Dimension;
// clang-format on

namespace ScriptModuleMinecraft {

struct ScriptBlockExplodedAfterEventIntermediateData {
public:
    // member variables
    // NOLINTBEGIN
    ::Dimension&                                              mDimension;
    ::BlockPos                                                mBlockPos;
    ::Block const&                                            mDestroyedBlock;
    ::std::optional<::ScriptModuleMinecraft::ScriptActorData> mSource;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptBlockExplodedAfterEventIntermediateData(::Dimension&, ::BlockPos const&, ::Block const&, ::Actor*);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptBlockExplodedAfterEventIntermediateData& operator=(ScriptBlockExplodedAfterEventIntermediateData const&);
    ScriptBlockExplodedAfterEventIntermediateData();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
