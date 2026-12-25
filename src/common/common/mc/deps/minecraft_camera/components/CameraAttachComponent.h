#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/string/HashedString.h"
#include "mc/deps/ecs/gamerefs_entity/GameRefsEntity.h"
#include "mc/deps/game_refs/WeakRef.h"

// auto generated forward declare list
// clang-format off
class EntityContext;
// clang-format on

namespace MinecraftCamera {

struct CameraAttachComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::WeakRef<::EntityContext> mAttachTo;
    ::HashedString             mLocator;
    // NOLINTEND
};

} // namespace MinecraftCamera
