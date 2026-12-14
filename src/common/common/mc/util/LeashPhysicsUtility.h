#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Actor;
class LeashableComponent;
class Vec3;
struct LeashablePreset;
// clang-format on

namespace LeashPhysicsUtility {

// functions
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI void
applyBouncyForce(::Vec3 const& actorToLeashHolder, float distance, ::Actor& actor, ::LeashablePreset const& preset);
#endif

#if defined(LL_PLAT_A)
MCNAPI void applyBouncyForce(
    ::Vec3 const&            actorToLeashHolder,
    float const              distance,
    ::Actor&                 actor,
    ::LeashablePreset const& preset
);
#endif

#if !defined(LL_PLAT_A)
MCNAPI void applyDampenedForce(
    ::Actor const&           leashHolder,
    float                    distance,
    ::Actor&                 actor,
    ::LeashableComponent&    leashableComponent,
    ::LeashablePreset const& preset
);
#endif

#if defined(LL_PLAT_A)
MCNAPI void applyDampenedForce(
    ::Actor const&           leashHolder,
    float const              distance,
    ::Actor&                 actor,
    ::LeashableComponent&    leashableComponent,
    ::LeashablePreset const& preset
);
#endif

#if !defined(LL_PLAT_A)
MCNAPI void applyQuadDampenedForce(
    ::Actor const&           leashHolder,
    float                    distance,
    ::Actor&                 actor,
    ::LeashableComponent&    leashableComponent,
    ::LeashablePreset const& preset
);
#endif

#if defined(LL_PLAT_A)
MCNAPI void applyQuadDampenedForce(
    ::Actor const&           leashHolder,
    float const              distance,
    ::Actor&                 actor,
    ::LeashableComponent&    leashableComponent,
    ::LeashablePreset const& preset
);
#endif
// NOLINTEND

} // namespace LeashPhysicsUtility
