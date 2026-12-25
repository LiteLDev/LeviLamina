#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/chunk/vanilla_level_chunk_upgrade/Axis.h"
#include "mc/world/level/dimension/LimboEntitiesVersion.h"

// auto generated forward declare list
// clang-format off
class Block;
class BlockPos;
class BlockSource;
class CompoundTag;
class LevelChunk;
#if defined(LL_PLAT_A)
class ListTag;
#endif
#if !defined(LL_PLAT_A)
namespace brstd { template <typename T0, typename T1, typename T2> class flat_set; }
struct BiomeIdType;
#endif
// clang-format on

namespace VanillaLevelChunkUpgrade {

// functions
// NOLINTBEGIN
LL_PLATVAL_CA(MCAPI, MCNAPI) void _upgradeLevelChunkLegacy(::LevelChunk& lc, ::BlockSource& region);

MCNAPI void _upgradeLevelChunkViaMetaData(::LevelChunk& lc, ::LevelChunk& generatedChunk, ::BlockSource& region);

MCNAPI bool addBiomeSpecificVillageSkins(::CompoundTag& tag, ::BlockSource& region);

MCNAPI bool convertOcelotTagToCat(::CompoundTag& tag);

MCNAPI bool convertVillagerV1TagToV2(::CompoundTag& tag);

#if !defined(LL_PLAT_A)
MCNAPI bool convertVillagerV2TagToV1(::CompoundTag& tag);
#endif

MCNAPI bool convertZombieVillagerV1TagToV2(::CompoundTag& tag);

#if !defined(LL_PLAT_A)
MCNAPI bool convertZombieVillagerV2TagToV1(::CompoundTag& tag);
#endif

MCNAPI void
fillNegativeSubChunksWithGenerationOrAir(::LevelChunk& lc, ::LevelChunk& generatedChunk, ::BlockSource const& region);

MCNAPI void fixBlockStatesOnChunkBorderAxis(
    ::BlockSource&                   region,
    ::LevelChunk const&              levelChunk,
    uchar                            chunkAxisPos,
    ::BlockPos                       pos,
    ::VanillaLevelChunkUpgrade::Axis fixAxis
);

MCNAPI void fixStemBlockStates(::BlockSource& region, ::BlockPos updatePos, ::Block const& block);

#if !defined(LL_PLAT_A)
MCNAPI void fixUselessDynamicWater(::LevelChunk& lc, ::BlockSource& region);
#endif

MCNAPI void fixWallChunk(::LevelChunk& lc, ::BlockSource& region);

MCNAPI bool levelChunkNeedsUpgrade(::LevelChunk const& lc);

MCNAPI bool upgradeArmorStandComponents(::CompoundTag& tag);

MCNAPI void upgradeOldLimboEntity(::CompoundTag& tag, ::LimboEntitiesVersion vers, bool isTemplateWorld);

#if defined(LL_PLAT_A)
MCNAPI ::std::string const& getV1CareerFromDefinitionsList(::ListTag const* definitionsList);
#endif
// NOLINTEND

// static variables
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI ::brstd::flat_set<::BiomeIdType, ::std::less<::BiomeIdType>, ::std::vector<::BiomeIdType>> const&
DESERT_VILLAGE_SKIN_BIOMES();

MCNAPI ::brstd::flat_set<::BiomeIdType, ::std::less<::BiomeIdType>, ::std::vector<::BiomeIdType>> const&
JUNGLE_VILLAGE_SKIN_BIOMES();

MCNAPI ::brstd::flat_set<::BiomeIdType, ::std::less<::BiomeIdType>, ::std::vector<::BiomeIdType>> const&
SAVANNA_VILLAGE_SKIN_BIOMES();

MCNAPI ::brstd::flat_set<::BiomeIdType, ::std::less<::BiomeIdType>, ::std::vector<::BiomeIdType>> const&
SNOW_VILLAGE_SKIN_BIOMES();

MCNAPI ::brstd::flat_set<::BiomeIdType, ::std::less<::BiomeIdType>, ::std::vector<::BiomeIdType>> const&
SWAMP_VILLAGE_SKIN_BIOMES();

MCNAPI ::brstd::flat_set<::BiomeIdType, ::std::less<::BiomeIdType>, ::std::vector<::BiomeIdType>> const&
TAIGA_VILLAGE_SKIN_BIOMES();

MCNAPI ::std::vector<::std::string> const& V1_VILLAGER_BEHAVIORS();

MCNAPI ::std::vector<::std::string> const& V1_VILLAGER_CAREERS();
#endif
// NOLINTEND

} // namespace VanillaLevelChunkUpgrade
