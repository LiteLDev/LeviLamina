#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/legacy/EquipmentSlot.h"
#if defined(LL_PLAT_A)
#include "mc/deps/shared_types/legacy/actor/ArmorSlot.h"
#endif
#include "mc/platform/brstd/function_ref.h"

// auto generated forward declare list
// clang-format off
class Actor;
class BlockPos;
class BlockSource;
class Container;
class Level;
class Mob;
// clang-format on

namespace DispensableItemUtils {

// functions
// NOLINTBEGIN
LL_PLATVAL_CA(MCAPI, MCNAPI) bool canDispenseToHumanoids(::Mob const& mob);

MCNAPI bool canDispenseToNonPlayerHumanoids(::Mob const& mob);

LL_PLATVAL_CA(MCAPI, MCNAPI) void spawnLoot(::Level& level, ::Actor& actor, ::std::string const& lootTable);

LL_PLATVAL_CA(MCAPI, MCNAPI)
bool tryDispenseEquipment(
    ::BlockSource&                            region,
    ::Container&                              container,
    int                                       slot,
    ::BlockPos                                pos,
    ::SharedTypes::Legacy::EquipmentSlot      equipmentSlot,
    ::brstd::function_ref<bool(::Mob const&)> canDispenseTo,
    bool                                      canReplaceEquipment
);

#if defined(LL_PLAT_A)
MCNAPI bool tryDispenseArmor(
    ::BlockSource&                   region,
    ::Container&                     container,
    int                              slot,
    ::BlockPos                       pos,
    ::SharedTypes::Legacy::ArmorSlot armorSlot
);
#endif
// NOLINTEND

} // namespace DispensableItemUtils
