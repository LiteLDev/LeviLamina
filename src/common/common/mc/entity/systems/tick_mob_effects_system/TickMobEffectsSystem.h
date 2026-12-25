#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class EntitySystems;
#if !defined(LL_PLAT_A)
namespace TickMobEffectsSystem { struct RemoveMobEffectsRequestComponent; }
struct AttributesComponent;
struct MobEffectsComponent;
#endif
// clang-format on

namespace TickMobEffectsSystem {

// functions
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI void _removeMobEffects(
    ::TickMobEffectsSystem::RemoveMobEffectsRequestComponent const& removeMobEffectsRequest,
    ::AttributesComponent&                                          attributesComponent,
    ::MobEffectsComponent&                                          mobEffectsComponent
);
#endif

MCNAPI void registerSystems(::EntitySystems& systemRegistry);
// NOLINTEND

} // namespace TickMobEffectsSystem
