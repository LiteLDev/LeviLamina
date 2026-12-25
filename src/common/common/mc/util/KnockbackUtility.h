#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Actor;
#if defined(LL_PLAT_A)
class Level;
#endif
class Mob;
class Vec2;
class Vec3;
struct KnockbackParameters;
// clang-format on

namespace KnockbackUtility {

// functions
// NOLINTBEGIN
MCNAPI ::Vec2 getExtraKnockbackDirection(::Vec2 const& currentDirection, ::Actor const* source, ::Actor const& target);

MCNAPI ::std::pair<::Vec2, ::KnockbackParameters> getKnockbackDirectionAndParameters(
    ::Vec2 const&  angle,
    ::Actor const& attacker,
    ::Actor const& target,
    ::Vec3 const&  attackerAimDirection
);

#if !defined(LL_PLAT_A)
MCNAPI float getScaledKnockbackForce(::Actor const& actor, float knockbackPower);
#endif

#if defined(LL_PLAT_A)
MCNAPI float getScaledKnockbackForce(::Actor const& actor, float const knockbackPower);
#endif

MCNAPI bool shouldReceiveKnockback(::Mob const& mob);

#if defined(LL_PLAT_A)
MCNAPI float getExtraKnockbackPower(::Mob const& owner);

MCNAPI bool isKnockbackResistant(::Actor const& actor);

MCNAPI bool useLegacyKnockback(::Level const& level);
#endif
// NOLINTEND

} // namespace KnockbackUtility
