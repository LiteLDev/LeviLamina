#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/scripting/modules/minecraft/actor/ScriptActorData.h"

// auto generated forward declare list
// clang-format off
class Actor;
class BlockPos;
class Dimension;
struct ExplosionStartedEvent;
// clang-format on

namespace ScriptModuleMinecraft {

struct ScriptExplosionStartedAfterEventIntermediateData {
public:
    // member variables
    // NOLINTBEGIN
    ::Dimension&                                              mDimension;
    ::std::vector<::BlockPos>                                 mBlocks;
    ::std::optional<::ScriptModuleMinecraft::ScriptActorData> mSource;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI
    ScriptExplosionStartedAfterEventIntermediateData(::ExplosionStartedEvent const& eventData, ::Actor const* source);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptExplosionStartedAfterEventIntermediateData&
    operator=(ScriptExplosionStartedAfterEventIntermediateData const&);
    ScriptExplosionStartedAfterEventIntermediateData();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::ExplosionStartedEvent const& eventData, ::Actor const* source);
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
