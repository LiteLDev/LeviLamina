#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/game_refs/WeakRef.h"

// auto generated forward declare list
// clang-format off
class BaseGameVersion;
class EcsEventDispatcher;
#if defined(LL_PLAT_A)
class EntityContext;
#endif
class EntityRegistry;
class EntitySystems;
class Experiments;
class IClientInstance;
#if defined(LL_PLAT_A)
namespace SharedTypes::v1_21_100 { struct UpdatePlayerFromCameraDefinition; }
namespace VanillaCamera { struct UpdatePlayerFromCameraComponent; }
#endif
// clang-format on

namespace VanillaCamera {

// functions
// NOLINTBEGIN
MCNAPI void addGlobalComponents(
    ::EntityRegistry&               registry,
    ::IClientInstance&              client,
    ::WeakRef<::EcsEventDispatcher> dispatcher,
    ::BaseGameVersion const&,
    ::Experiments const&
);

#if defined(LL_PLAT_C)
MCNAPI void registerCameraEventListeners(::EntitySystems& entitySystems);
#endif

MCNAPI void registerCameraSystems(::IClientInstance& clientInstance, ::EntitySystems& cameraSystems);

#if defined(LL_PLAT_A)
MCNAPI void initialize(
    ::EntityContext&,
    ::VanillaCamera::UpdatePlayerFromCameraComponent&                 component,
    ::SharedTypes::v1_21_100::UpdatePlayerFromCameraDefinition const& def
);
#endif
// NOLINTEND

} // namespace VanillaCamera
