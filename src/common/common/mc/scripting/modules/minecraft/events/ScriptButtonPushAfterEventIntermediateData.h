#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/scripting/modules/minecraft/actor/ScriptActorData.h"
#include "mc/world/level/BlockPos.h"

// auto generated forward declare list
// clang-format off
class Actor;
class Dimension;
struct ButtonPushEvent;
// clang-format on

namespace ScriptModuleMinecraft {

struct ScriptButtonPushAfterEventIntermediateData {
public:
    // member variables
    // NOLINTBEGIN
    ::Dimension&                                              mDimension;
    ::BlockPos                                                mPos;
    ::std::optional<::ScriptModuleMinecraft::ScriptActorData> mSource;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptButtonPushAfterEventIntermediateData(::ButtonPushEvent const&, ::Actor const*);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptButtonPushAfterEventIntermediateData& operator=(ScriptButtonPushAfterEventIntermediateData const&);
    ScriptButtonPushAfterEventIntermediateData();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
