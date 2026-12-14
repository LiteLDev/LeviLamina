#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/biome/BiomeIdType.h"
#include "mc/world/level/chunk/sub_chunk_storage_unit/PruneType.h"

// auto generated forward declare list
// clang-format off
class Biome;
#if defined(LL_PLAT_A)
class BiomeRegistry;
#endif
namespace Bedrock { template <typename T0> class small_vector_base; }
namespace Bedrock::Threading { template <typename T0> class UniqueLock; }
namespace ChunkVolume { template <typename T0> class VolumeOf; }
template <typename T0> class SubChunkStorage;
// clang-format on

class LevelChunkBiomes {
public:
    // LevelChunkBiomes inner types declare
    // clang-format off
    struct MemoryEstimateData;
    // clang-format on

    // LevelChunkBiomes inner types define
    struct MemoryEstimateData {
    public:
        // member variables
        // NOLINTBEGIN
        uint64 mBiomeData3DSize;
        uint64 mMinBiomePaletteSize;
        double mAverageBiomePaletteSize;
        uint64 mMaxBiomePaletteSize;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::array<::BiomeIdType, 256>                             m2DBiomes;
    ::std::vector<::std::unique_ptr<::SubChunkStorage<::Biome>>> mBiomeSubchunks;
    LL_PLATVAL_CA(::std::shared_mutex, ::std::shared_timed_mutex) mBiomesMutex;
    ushort m3dBiomeStackSize;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void fetchBiomes(::Bedrock::small_vector_base<::gsl::not_null<::Biome const*>>& output) const;

    MCNAPI void makeUniformBiomes(::Biome const& biome);

#if !defined(LL_PLAT_S)
    MCNAPI ::LevelChunkBiomes& operator=(::LevelChunkBiomes&& otherChunkBiomes);
#endif

    MCNAPI void pruneBiomesSubChunk3D(ushort subChunkIndex, ::SubChunkStorageUnit::PruneType pruneType);

#if !defined(LL_PLAT_A)
    MCNAPI void rebuildMissingBiomeSubChunks(
        ushort                                                       numSubChunksToCreate,
        ushort                                                       dimensionSubchunkHeight,
        ::Bedrock::Threading::UniqueLock<::std::shared_mutex> const& lock
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void setAllBiomesFrom2D(
        ::std::array<::BiomeIdType, 256>& legacyBiomes,
        ::Biome const&                    defaultBiome,
        ::BiomeRegistry const&            biomeRegistry,
        ushort                            dimensionNumSubChunks
    );
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void setBiomeFromVolume(::ChunkVolume::VolumeOf<::Biome> const& volume, ushort dimensionNumSubChunks);

#if !defined(LL_PLAT_A)
    MCNAPI void setBiomeInSubChunk3D(
        ::Biome const&                                               biome,
        ushort                                                       subChunkIndex,
        ushort                                                       storageIndex,
        ushort                                                       dimensionSubchunkHeight,
        ::Bedrock::Threading::UniqueLock<::std::shared_mutex> const& writeLock,
        bool                                                         allowRebuildingAdditionalSubChunk
    );
#endif

    MCNAPI void
    setBiomeStorages(::std::vector<::std::unique_ptr<::SubChunkStorage<::Biome>>> biomes, ushort biomeStackSize);

#if !defined(LL_PLAT_A)
    MCNAPI void setBiomeSubChunk3D(
        ::Biome const& biome,
        ushort         subChunkIndex,
        ushort         dimensionSubchunkHeight,
        bool           allowRebuildingAdditionalSubChunk
    );
#endif

#if defined(LL_PLAT_C)
    MCNAPI void setBiomes(::std::vector<::std::unique_ptr<::SubChunkStorage<::Biome>>> biomes, ushort biomeStackSize);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ~LevelChunkBiomes();

    MCNAPI void setBiomeInSubChunk3D(
        ::Biome const&                                                     biome,
        ushort                                                             subChunkIndex,
        ushort                                                             storageIndex,
        ushort                                                             dimensionSubchunkHeight,
        ::Bedrock::Threading::UniqueLock<::std::shared_timed_mutex> const& writeLock,
        bool                                                               allowRebuildingAdditionalSubChunk
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    LevelChunkBiomes(::LevelChunkBiomes const&) = default;

    LevelChunkBiomes(::LevelChunkBiomes&&) = default;

    explicit LevelChunkBiomes(ushort);

#if defined(LL_PLAT_S)
    ::LevelChunkBiomes& operator=(::LevelChunkBiomes&& otherChunkBiomes) = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    LevelChunkBiomes& operator=(LevelChunkBiomes const&);
    LevelChunkBiomes();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
