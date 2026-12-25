#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class EntityContext;
#if defined(LL_PLAT_A)
namespace MinecraftCamera { class StationaryCameraComponent; }
namespace MinecraftCamera { struct CameraAttachComponent; }
#endif
namespace MinecraftCamera { struct CameraAvoidanceComponent; }
#if defined(LL_PLAT_A)
namespace MinecraftCamera { struct CameraComponent; }
namespace MinecraftCamera { struct CameraDirectLookComponent; }
#endif
namespace MinecraftCamera { struct CameraFirstPersonComponent; }
#if defined(LL_PLAT_A)
namespace MinecraftCamera { struct CameraFlyMoveComponent; }
namespace MinecraftCamera { struct CameraOffsetComponent; }
namespace MinecraftCamera { struct CameraOrbitComponent; }
namespace MinecraftCamera { struct CameraPerspectiveOptionComponent; }
namespace MinecraftCamera { struct CameraShakeSupportComponent; }
#endif
namespace MinecraftCamera { struct CameraTargetSettingsComponent; }
namespace MinecraftCamera { struct CameraThirdPersonBoomComponent; }
namespace MinecraftCamera { struct CameraThirdPersonComponent; }
namespace MinecraftCamera { struct CameraThirdPersonFixedBoomComponent; }
#if defined(LL_PLAT_A)
namespace SharedTypes::v1_21_100 { struct CameraAttachDefinition; }
#endif
namespace SharedTypes::v1_21_100 { struct CameraAvoidanceDefinition; }
#if defined(LL_PLAT_A)
namespace SharedTypes::v1_21_100 { struct CameraDefinition; }
namespace SharedTypes::v1_21_100 { struct CameraDirectLookDefinition; }
#endif
namespace SharedTypes::v1_21_100 { struct CameraFirstPersonDefinition; }
#if defined(LL_PLAT_A)
namespace SharedTypes::v1_21_100 { struct CameraFlyMoveDefinition; }
namespace SharedTypes::v1_21_100 { struct CameraOffsetDefinition; }
namespace SharedTypes::v1_21_100 { struct CameraOrbitDefinition; }
namespace SharedTypes::v1_21_100 { struct CameraPerspectiveOptionDefinition; }
namespace SharedTypes::v1_21_100 { struct CameraShakeSupportDefinition; }
#endif
namespace SharedTypes::v1_21_100 { struct CameraTargetSettingsDefinition; }
namespace SharedTypes::v1_21_100 { struct CameraThirdPersonBoomDefinition; }
namespace SharedTypes::v1_21_100 { struct CameraThirdPersonDefinition; }
namespace SharedTypes::v1_21_100 { struct CameraThirdPersonFixedBoomDefinition; }
#if defined(LL_PLAT_A)
namespace SharedTypes::v1_21_100 { struct StationaryCameraDefinition; }
#endif
// clang-format on

namespace MinecraftCamera {

// functions
// NOLINTBEGIN
MCNAPI void initialize(
    ::EntityContext&,
    ::MinecraftCamera::CameraAvoidanceComponent&               component,
    ::SharedTypes::v1_21_100::CameraAvoidanceDefinition const& def
);

MCNAPI void initialize(
    ::EntityContext& entity,
    ::MinecraftCamera::CameraFirstPersonComponent&,
    ::SharedTypes::v1_21_100::CameraFirstPersonDefinition const&
);

MCNAPI void initialize(
    ::EntityContext&                                                 entity,
    ::MinecraftCamera::CameraThirdPersonBoomComponent&               comp,
    ::SharedTypes::v1_21_100::CameraThirdPersonBoomDefinition const& def
);

MCNAPI void initialize(
    ::EntityContext& entity,
    ::MinecraftCamera::CameraThirdPersonComponent&,
    ::SharedTypes::v1_21_100::CameraThirdPersonDefinition const&
);

MCNAPI void initialize(
    ::EntityContext& entity,
    ::MinecraftCamera::CameraThirdPersonFixedBoomComponent&,
    ::SharedTypes::v1_21_100::CameraThirdPersonFixedBoomDefinition const&
);

MCNAPI void initialize(
    ::EntityContext&                                                entity,
    ::MinecraftCamera::CameraTargetSettingsComponent&               comp,
    ::SharedTypes::v1_21_100::CameraTargetSettingsDefinition const& def
);

#if defined(LL_PLAT_A)
MCNAPI void initialize(
    ::EntityContext&,
    ::MinecraftCamera::CameraAttachComponent&               component,
    ::SharedTypes::v1_21_100::CameraAttachDefinition const& def
);

MCNAPI void initialize(
    ::EntityContext&,
    ::MinecraftCamera::CameraComponent&               component,
    ::SharedTypes::v1_21_100::CameraDefinition const& def
);

MCNAPI void initialize(
    ::EntityContext&,
    ::MinecraftCamera::CameraDirectLookComponent&               component,
    ::SharedTypes::v1_21_100::CameraDirectLookDefinition const& def
);

MCNAPI void initialize(
    ::EntityContext&,
    ::MinecraftCamera::CameraFlyMoveComponent&               component,
    ::SharedTypes::v1_21_100::CameraFlyMoveDefinition const& def
);

MCNAPI void initialize(
    ::EntityContext&,
    ::MinecraftCamera::CameraOffsetComponent&               component,
    ::SharedTypes::v1_21_100::CameraOffsetDefinition const& def
);

MCNAPI void initialize(
    ::EntityContext&,
    ::MinecraftCamera::CameraOrbitComponent&               component,
    ::SharedTypes::v1_21_100::CameraOrbitDefinition const& def
);

MCNAPI void initialize(
    ::EntityContext&,
    ::MinecraftCamera::CameraPerspectiveOptionComponent&               component,
    ::SharedTypes::v1_21_100::CameraPerspectiveOptionDefinition const& def
);

MCNAPI void initialize(
    ::EntityContext&,
    ::MinecraftCamera::CameraShakeSupportComponent&               component,
    ::SharedTypes::v1_21_100::CameraShakeSupportDefinition const& def
);

MCNAPI void initialize(
    ::EntityContext&                                            entity,
    ::MinecraftCamera::StationaryCameraComponent&               component,
    ::SharedTypes::v1_21_100::StationaryCameraDefinition const& def
);
#endif
// NOLINTEND

} // namespace MinecraftCamera
