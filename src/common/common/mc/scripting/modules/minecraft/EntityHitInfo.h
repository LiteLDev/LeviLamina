#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/phys/AABB.h"

// auto generated forward declare list
// clang-format off
class Actor;
// clang-format on

namespace ScriptModuleMinecraft::ScriptRaycasting {

struct EntityHitInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::Actor* actor;
    ::AABB   aabb;
    float    distance;
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft::ScriptRaycasting
