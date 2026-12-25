#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/v1_21_100/camera/PlayerViewMode.h"

// auto generated forward declare list
// clang-format off
class EntityRegistry;
class IClientInstance;
// clang-format on

namespace CameraTraits {

// functions
// NOLINTBEGIN
MCNAPI ::std::optional<::SharedTypes::v1_21_100::PlayerViewMode>
_getActiveCameraPerspectiveOption(::EntityRegistry const& entityRegistry);

MCNAPI bool allowInsideBlockRender(::IClientInstance const& client);

MCNAPI bool extendsPlayerRendering(::IClientInstance const& client);

MCNAPI bool facesPlayerFront(::IClientInstance const& client);

MCNAPI bool gameplayAffectsFov(::IClientInstance const& client);

MCNAPI bool isDeathCamera(::IClientInstance const& client);

MCNAPI bool isFirstPerson(::IClientInstance const& client);

MCNAPI bool isInputCameraThirdPersonOrReverse(::IClientInstance& client);

MCNAPI bool isPlayerAudioListener(::IClientInstance const& client);

MCNAPI bool usesPlayerState(::IClientInstance const& client);

#if defined(LL_PLAT_A)
MCNAPI bool _activeCameraGameplayAffectsFov(::EntityRegistry const& entityRegistry);

MCNAPI ::std::optional<::SharedTypes::v1_21_100::PlayerViewMode>
_getInputCameraPerspectiveOption(::EntityRegistry& entityRegistry);

MCNAPI bool allowInsideBlockRender(::EntityRegistry const& entityRegistry);

MCNAPI bool extendsPlayerRendering(::EntityRegistry const& entityRegistry);

MCNAPI bool isDeathCamera(::EntityRegistry const& entityRegistry);

MCNAPI bool isPlayerAudioListener(::EntityRegistry const& entityRegistry);

MCNAPI bool usesPlayerState(::EntityRegistry const& entityRegistry);
#endif
// NOLINTEND

} // namespace CameraTraits
