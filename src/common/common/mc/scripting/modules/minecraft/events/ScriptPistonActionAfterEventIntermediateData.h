#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/BlockPos.h"

// auto generated forward declare list
// clang-format off
class Dimension;
struct PistonActionEvent;
// clang-format on

namespace ScriptModuleMinecraft {

struct ScriptPistonActionAfterEventIntermediateData {
public:
    // member variables
    // NOLINTBEGIN
    ::Dimension& mDimension;
    ::BlockPos   mBlockPos;
    bool         mIsExpanding;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ScriptPistonActionAfterEventIntermediateData(::PistonActionEvent const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptPistonActionAfterEventIntermediateData& operator=(ScriptPistonActionAfterEventIntermediateData const&);
    ScriptPistonActionAfterEventIntermediateData();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
