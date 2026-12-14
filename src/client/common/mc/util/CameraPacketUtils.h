#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/game_refs/WeakRef.h"

// auto generated forward declare list
// clang-format off
class CameraInstructionPacket;
class CameraPresets;
class CameraPresetsPacket;
class CameraRegistry;
class CameraSplinePacket;
class EcsEventDispatcher;
class EntityRegistry;
class Experiments;
// clang-format on

namespace CameraPacketUtils {

// functions
// NOLINTBEGIN
MCNAPI void handleInstructionPacket(
    ::CameraInstructionPacket const& packet,
    ::CameraPresets const&           cameraPresets,
    ::EcsEventDispatcher&            eventDispatcher,
    ::WeakRef<::EntityRegistry>      entityRegistry
);

MCNAPI void handlePresetsPacket(
    ::CameraPresetsPacket const& packet,
    ::CameraPresets&             levelPresets,
    ::EntityRegistry&            entityRegistry,
    ::CameraRegistry&            cameraRegistry,
    ::Experiments const&         experiments
);

MCNAPI void handleSplineDataPacket(::CameraSplinePacket const& packet, ::EntityRegistry& registry);
// NOLINTEND

} // namespace CameraPacketUtils
