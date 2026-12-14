#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#include "mc/world/level/BlockPos.h"

namespace ScriptModuleMinecraft::ScriptRaycasting {

struct BlockHitInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::BlockPos pos;
    uchar      face;
    ::Vec3     faceLocation;
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft::ScriptRaycasting
