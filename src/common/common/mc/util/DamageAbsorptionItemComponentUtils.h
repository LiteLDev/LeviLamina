#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/legacy/actor/ActorDamageCause.h"

// auto generated forward declare list
// clang-format off
class ActorDamageSource;
class Mob;
class SimpleContainer;
// clang-format on

namespace DamageAbsorptionItemComponentUtils {

// functions
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI bool canEquipmentAbsorbDamage(::Mob const& mob, ::SharedTypes::Legacy::ActorDamageCause cause);
#endif

#if defined(LL_PLAT_A)
MCNAPI bool canEquipmentAbsorbDamage(::Mob const& mob, ::SharedTypes::Legacy::ActorDamageCause const cause);
#endif

#if !defined(LL_PLAT_A)
MCNAPI bool tryAbsorbDamageWithEquipment(::Mob& mob, ::ActorDamageSource const& source, float damage);
#endif

#if defined(LL_PLAT_A)
MCNAPI bool tryAbsorbDamageWithEquipment(::Mob& mob, ::ActorDamageSource const& source, float const damage);
#endif

#if !defined(LL_PLAT_A)
MCNAPI bool tryAbsorbDamageWithItemInSlot(
    ::Mob&                     mob,
    ::SimpleContainer const&   armorContainer,
    int                        slot,
    ::ActorDamageSource const& source,
    float                      damage
);
#endif

#if defined(LL_PLAT_A)
MCNAPI bool tryAbsorbDamageWithItemInSlot(
    ::Mob&                     mob,
    ::SimpleContainer const&   armorContainer,
    int const                  slot,
    ::ActorDamageSource const& source,
    float const                damage
);
#endif
// NOLINTEND

} // namespace DamageAbsorptionItemComponentUtils
