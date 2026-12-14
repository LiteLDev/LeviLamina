#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/BlockPos.h"

// auto generated forward declare list
// clang-format off
class Dimension;
struct PressurePlatePopEvent;
// clang-format on

namespace ScriptModuleMinecraft {

struct ScriptPressurePlatePopAfterEventIntermediateData {
public:
    // member variables
    // NOLINTBEGIN
    ::Dimension&     mDimension;
    ::BlockPos const mPos;
    int              mPreviousRedstonePower;
    int              mRedstonePower;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ScriptPressurePlatePopAfterEventIntermediateData(::PressurePlatePopEvent const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptPressurePlatePopAfterEventIntermediateData&
    operator=(ScriptPressurePlatePopAfterEventIntermediateData const&);
    ScriptPressurePlatePopAfterEventIntermediateData();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft
