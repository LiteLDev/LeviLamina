#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Actor;
class ActorDamageSource;
#if defined(LL_PLAT_A)
class BlockPos;
class BlockSource;
#endif
class Container;
#if defined(LL_PLAT_A)
class ILevel;
#endif
class ItemStack;
class Level;
class LootTable;
class LootTableContext;
class Player;
class Random;
#if defined(LL_PLAT_A)
class Spawner;
#endif
struct DimensionType;
// clang-format on

namespace Util {

class LootTableUtils {
public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::std::string convertFromJavaLootTableName(::std::string const& lootTableName);

#if defined(LL_PLAT_A)
    MCNAPI static int dropItems(
        ::BlockSource&                    region,
        ::Spawner&                        spawner,
        ::Actor*                          summoner,
        ::std::vector<::ItemStack> const& items,
        ::BlockPos const&                 position
    );

    MCNAPI static int fillContainer(::Container& container, ::std::vector<::ItemStack>& items);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    static void fillContainer(
        ::Level&             level,
        ::Container&         container,
        ::Random&            random,
        ::std::string const& tableName,
        ::DimensionType      dimensionId,
        ::Actor*             entity
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    static ::std::vector<::ItemStack> generateRandomDeathLoot(
        ::LootTable const&         table,
        ::Actor&                   lootSourceEntity,
        ::ActorDamageSource const* damageSource,
        ::ItemStack const*         tool,
        ::Player*                  killer,
        float                      luck
    );

#if defined(LL_PLAT_A)
    MCNAPI static ::std::vector<::ItemStack>
    getRandomItems(::LootTable const& table, ::Random& random, ::LootTableContext& context);
#endif

    MCNAPI static ::std::vector<::ItemStack>
    getRandomItems(::std::string const& tableName, ::Random& random, ::LootTableContext& context);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    static int givePlayer(::Player& player, ::std::vector<::ItemStack>& items, bool shouldAddWhenFull);

#if defined(LL_PLAT_A)
    MCNAPI static ::LootTable* lookupLootTable(::std::string const& tableName, ::ILevel& level);
#endif
    // NOLINTEND
};

} // namespace Util
