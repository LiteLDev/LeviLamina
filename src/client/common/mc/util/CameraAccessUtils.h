#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/game_refs/StackRefResult.h"

// auto generated forward declare list
// clang-format off
class EntityId;
class EntityRegistry;
class IClientInstance;
namespace MinecraftCamera { struct CameraComponent; }
// clang-format on

namespace CameraAccessUtils {

// functions
// NOLINTBEGIN
MCNAPI ::StackRefResult<::EntityId> getActiveCameraEntity(::IClientInstance& clientInstance);

MCNAPI ::MinecraftCamera::CameraComponent* getCurrentInputCameraComponent(::IClientInstance& clientInstance);

MCNAPI ::MinecraftCamera::CameraComponent const* getCurrentRenderCameraComponent(::EntityRegistry& entityRegistry);

MCNAPI ::MinecraftCamera::CameraComponent const* getCurrentRenderCameraComponent(::IClientInstance& clientInstance);

MCNAPI ::StackRefResult<::EntityId> getCurrentRenderCameraEntity(::IClientInstance& clientInstance);
// NOLINTEND

} // namespace CameraAccessUtils
