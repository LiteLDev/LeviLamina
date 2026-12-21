#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
class BaseGameVersion;
#endif
class EntitySystems;
#if !defined(LL_PLAT_S)
class Experiments;
#endif
class ILevel;
namespace VanillaSystemsRegistration { struct RegistrationOptions; }
#if !defined(LL_PLAT_S)
struct PlayerMovementSettings;
struct TickingSystemWithInfo;
#endif
// clang-format on

namespace VanillaSystemsRegistration {

// functions
// NOLINTBEGIN
MCNAPI void registerActorAiStepSystems(
    ::EntitySystems&                                         systemRegistry,
    ::VanillaSystemsRegistration::RegistrationOptions const& options
);

MCNAPI void
registerActorMoveSystems(::EntitySystems& systems, ::VanillaSystemsRegistration::RegistrationOptions const& options);

MCNAPI void registerActorMovementTickSystems(
    ::EntitySystems&                                         systemRegistry,
    ::VanillaSystemsRegistration::RegistrationOptions const& options
);

MCNAPI void registerActorNormalTickSystems(
    ::EntitySystems&                                         systemRegistry,
    ::VanillaSystemsRegistration::RegistrationOptions const& options
);

MCNAPI void registerMovementInputSystems(
    ::EntitySystems&                                         systemRegistry,
    ::VanillaSystemsRegistration::RegistrationOptions const& options
);

#if !defined(LL_PLAT_A)
MCNAPI void registerVanillaServerTickingSystems(
    ::EntitySystems& systemRegistry,
    ::Bedrock::NotNullNonOwnerPtr<::ILevel const>,
    ::VanillaSystemsRegistration::RegistrationOptions const& options
);
#endif

#if defined(LL_PLAT_A)
MCNAPI void registerVanillaServerTickingSystems(
    ::EntitySystems& systemRegistry,
    ::Bedrock::NotNullNonOwnerPtr<::ILevel const> const,
    ::VanillaSystemsRegistration::RegistrationOptions const& options
);
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::VanillaSystemsRegistration::RegistrationOptions getDefault(
    bool                            isClientSide,
    bool                            connectedToThirdPartyServer,
    ::PlayerMovementSettings const& movementSettings,
    ::BaseGameVersion const&        baseGameVersion,
    ::Experiments const&            experiments
);

MCNAPI void registerBlockPosTrackerSystems(
    ::EntitySystems&                                         systemRegistry,
    ::VanillaSystemsRegistration::RegistrationOptions const& options
);

MCNAPI void registerClientVariableTickingSystems(
    ::EntitySystems& systemRegistry,
    ::VanillaSystemsRegistration::RegistrationOptions const&,
    ::std::vector<::TickingSystemWithInfo> systems20Hz,
    ::std::vector<::TickingSystemWithInfo> systems5Hz,
    ::std::vector<::TickingSystemWithInfo> systems1Hz
);
#endif

#if defined(LL_PLAT_C)
MCNAPI void registerEditorPauseFilterSystems(::EntitySystems& systemRegistry);
#endif

#if !defined(LL_PLAT_S)
MCNAPI void registerSharedVanillaPlayerInteractionSystems(
    ::EntitySystems&                                         systemRegistry,
    ::VanillaSystemsRegistration::RegistrationOptions const& options
);

MCNAPI void registerTickFilterSystems(::EntitySystems& systemRegistry);

MCNAPI void registerVanillaClientTickingSystems(
    ::EntitySystems&                                         systemRegistry,
    ::VanillaSystemsRegistration::RegistrationOptions const& options
);
#endif

#if defined(LL_PLAT_A)
MCNAPI void registerActorTravelSystems(
    ::EntitySystems&                                         systemRegistry,
    ::VanillaSystemsRegistration::RegistrationOptions const& options
);

MCNAPI void registerEntityInsideSystems(
    ::EntitySystems&                                         systemRegistry,
    ::VanillaSystemsRegistration::RegistrationOptions const& options
);

MCNAPI void registerVehicleManagementSystems(
    ::EntitySystems&                                         systemRegistry,
    ::VanillaSystemsRegistration::RegistrationOptions const& options
);
#endif
// NOLINTEND

} // namespace VanillaSystemsRegistration
