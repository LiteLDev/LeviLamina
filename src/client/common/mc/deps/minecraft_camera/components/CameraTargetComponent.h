#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec2.h"
#include "mc/deps/core/math/Vec3.h"
#include "mc/deps/ecs/gamerefs_entity/GameRefsEntity.h"
#include "mc/deps/game_refs/WeakRef.h"

// auto generated forward declare list
// clang-format off
class EntityContext;
// clang-format on

namespace MinecraftCamera {

struct CameraTargetComponent {
public:
    // member variables
    // NOLINTBEGIN
    bool                       mIsOutOfRange;
    bool                       mSnappedToTarget;
    bool                       mFoundActor;
    int64                      mTargetActorId;
    ::Vec2                     mCurrentRotation;
    ::Vec2                     mInitialRotation;
    ::Vec2                     mVerticalRotationLimits;
    ::Vec2                     mOffset2DRotation;
    ::Vec3                     mAverageRotLimitOrientation;
    ::Vec3                     mCurrentCameraOrientation;
    ::Vec3                     mInitialCameraOrientation;
    ::Vec3                     mInitialTargetCenterOffset;
    ::Vec3                     mTargetCenterOffset;
    ::WeakRef<::EntityContext> mTargetEntity;
    // NOLINTEND
};

} // namespace MinecraftCamera
