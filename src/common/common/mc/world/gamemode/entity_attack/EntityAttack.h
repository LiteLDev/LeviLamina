#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/world/gamemode/entity_attack/RequestCompatibility.h"
#include "mc/world/gamemode/entity_attack/RequestMode.h"
#include "mc/world/gamemode/entity_attack/ValidationMode.h"
#endif

// auto generated forward declare list
// clang-format off
class AABB;
class ILevel;
#if defined(LL_PLAT_A)
class ItemStack;
#endif
class Vec3;
#if defined(LL_PLAT_A)
namespace EntityAttack { struct ItemDefinedPolicy; }
#endif
namespace EntityAttack { struct TargetedActorPolicy; }
namespace EntityAttack { struct TargetedActorRangeValidation; }
namespace EntityAttack { struct ValidationSettings; }
// clang-format on

namespace EntityAttack {

// functions
// NOLINTBEGIN
MCNAPI ::EntityAttack::TargetedActorRangeValidation evaluateTargetedActorRange(
    ::EntityAttack::TargetedActorPolicy const& policy,
    ::Vec3 const&                              authoritativeCameraPosition,
    ::AABB const&                              authoritativeTargetBounds,
    float                                      serverDistanceTolerance
);

MCNAPI ::EntityAttack::ValidationSettings const& getValidationSettings(::ILevel const& level);

#if defined(LL_PLAT_A)
MCNAPI ::EntityAttack::RequestCompatibility
classifyRequestCompatibility(::EntityAttack::RequestMode authoritativeMode, ::EntityAttack::RequestMode requestedMode);

MCNAPI char const* getRequestModeName(::EntityAttack::RequestMode mode);

MCNAPI ::EntityAttack::TargetedActorPolicy getTargetedActorPolicy(bool isCreative);

MCNAPI ::std::variant<::EntityAttack::TargetedActorPolicy, ::EntityAttack::ItemDefinedPolicy>
resolvePolicy(::ItemStack const& item, bool isCreative);

MCNAPI ::EntityAttack::RequestMode resolveRequestMode(::ItemStack const& item);

MCNAPI bool shouldEnforce(::EntityAttack::ValidationMode mode);

MCNAPI bool shouldValidate(::EntityAttack::ValidationMode mode);
#endif
// NOLINTEND

} // namespace EntityAttack
