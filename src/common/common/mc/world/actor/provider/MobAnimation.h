#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class EntityContext;
struct InterpolationPair;
#if defined(LL_PLAT_A)
struct MobHurtTimeComponent;
struct MobWalkAnimationComponent;
#endif
// clang-format on

namespace MobAnimation {

// functions
// NOLINTBEGIN
MCNAPI float getStandAnim(::EntityContext const& provider);

MCNAPI ::InterpolationPair getStandAnimNewOld(::EntityContext const& provider);

MCNAPI void setStandAnim(::EntityContext& provider, float standAnim);

MCNAPI void setStandAnimO(::EntityContext& provider, float standAnimO);

#if defined(LL_PLAT_A)
MCNAPI void decrementHurtTime(::gsl::not_null<::MobHurtTimeComponent*> hurtTimeComp);

MCNAPI ::InterpolationPair
getWalkAnimSpeedNewOld(::gsl::not_null<::MobWalkAnimationComponent const*> mobWalkAnimationComponent);

MCNAPI void initializeHorse(::EntityContext& provider);
#endif
// NOLINTEND

} // namespace MobAnimation
