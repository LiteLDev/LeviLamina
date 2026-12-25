#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#include "mc/deps/ecs/gamerefs_entity/GameRefsEntity.h"
#include "mc/deps/game_refs/WeakRef.h"

// auto generated forward declare list
// clang-format off
class EntityId;
// clang-format on

namespace MinecraftCamera {

struct CameraBlendStateComponent {
public:
    // CameraBlendStateComponent inner types declare
    // clang-format off
    struct EaseState;
    struct SnapShotEaseValues;
    // clang-format on

    // CameraBlendStateComponent inner types define
    struct EaseState {
    public:
        // member variables
        // NOLINTBEGIN
        float       mAmount;
        float       mFieldOfView;
        ::Vec3      mEulerAngles;
        ::glm::vec3 mPosition;
        // NOLINTEND
    };

    struct SnapShotEaseValues {
    public:
        // member variables
        // NOLINTBEGIN
        ::glm::vec3 mTargetPos;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::optional<::MinecraftCamera::CameraBlendStateComponent::EaseState> mLastEaseState;
    ::WeakRef<::EntityId>                                                    mActiveCamera;
    float                                                                    mPercentage;
    float (*mEaseFunction)(float, float, float);
    float                                                            mBlendTime;
    float                                                            mBlendStartFieldOfView;
    ::Vec3                                                           mBlendStartPosition;
    ::Vec3                                                           mBlendStartEulerAngles;
    ::MinecraftCamera::CameraBlendStateComponent::SnapShotEaseValues mSnapShotEaseValues;
    // NOLINTEND
};

} // namespace MinecraftCamera
