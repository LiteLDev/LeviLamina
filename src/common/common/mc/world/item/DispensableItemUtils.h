#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/legacy/EquipmentSlot.h"
#if defined(LL_PLAT_A)
#include "mc/deps/shared_types/legacy/actor/ArmorSlot.h"
#endif

// auto generated forward declare list
// clang-format off
class Actor;
class BlockPos;
class BlockSource;
class Container;
class Level;
class Mob;
namespace brstd { template <typename T0, typename T1> class function_ref; }
// clang-format on

namespace DispensableItemUtils {

// functions
// NOLINTBEGIN
LL_PLATVAL_CA(MCAPI, MCNAPI) bool canDispenseToHumanoids(::Mob const& mob);

MCNAPI bool canDispenseToNonPlayerHumanoids(::Mob const& mob);

LL_PLATVAL_CA(MCAPI, MCNAPI) void spawnLoot(::Level& level, ::Actor& actor, ::std::string const& lootTable);

#if !defined(LL_PLAT_A)
MCAPI bool tryDispenseEquipment(
    ::BlockSource&                            region,
    ::Container&                              container,
    int                                       slot,
    ::BlockPos                                pos,
    ::SharedTypes::Legacy::EquipmentSlot      equipmentSlot,
    ::brstd::function_ref<bool(::Mob const&)> canDispenseTo,
    bool                                      canReplaceEquipment
);
#endif

#if defined(LL_PLAT_A)
MCNAPI bool tryDispenseEquipment(
    ::BlockSource&                                  region,
    ::Container&                                    container,
    int const                                       slot,
    ::BlockPos const                                pos,
    ::SharedTypes::Legacy::EquipmentSlot const      equipmentSlot,
    ::brstd::function_ref<bool(::Mob const&)> const canDispenseTo,
    bool                                            canReplaceEquipment
);

MCNAPI bool tryDispenseArmor(
    ::BlockSource&                         region,
    ::Container&                           container,
    int const                              slot,
    ::BlockPos const                       pos,
    ::SharedTypes::Legacy::ArmorSlot const armorSlot
);
#endif
// NOLINTEND

} // namespace DispensableItemUtils
