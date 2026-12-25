#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/EasingType.h"
#include "mc/deps/ecs/gamerefs_entity/GameRefsEntity.h"
#include "mc/deps/game_refs/WeakRef.h"

// auto generated forward declare list
// clang-format off
class EntityId;
// clang-format on

struct CameraActivationEvent {
public:
    // member variables
    // NOLINTBEGIN
    ::WeakRef<::EntityId> mNewActiveCamera;
    ::EasingType          mEasingType;
    float                 mEasingTime;
    // NOLINTEND
};
