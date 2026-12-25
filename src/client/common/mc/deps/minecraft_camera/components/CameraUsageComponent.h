#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/ecs/gamerefs_entity/GameRefsEntity.h"
#include "mc/deps/game_refs/WeakRef.h"

// auto generated forward declare list
// clang-format off
class EntityId;
// clang-format on

namespace MinecraftCamera {

struct CameraUsageComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::WeakRef<::EntityId const> mActiveCamera;
    // NOLINTEND
};

} // namespace MinecraftCamera
