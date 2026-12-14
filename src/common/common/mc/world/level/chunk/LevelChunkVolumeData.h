#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/world/actor/spawn_category/Type.h"
#endif
#include "mc/world/level/BlockPos.h"
#include "mc/world/level/ChunkPos.h"
#include "mc/world/level/chunk/LevelChunkDataRegistry.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class IDataInput;
class IDataOutput;
#endif
class StructureSpawnRegistry;
class StructureStart;
#if defined(LL_PLAT_A)
class Vec3;
#endif
namespace br::worldgen { class StructureInstance; }
#if defined(LL_PLAT_A)
namespace br::worldgen { struct SpawnerData; }
template <typename T0> class WeightedRandomList;
#endif
// clang-format on

class LevelChunkVolumeData {
public:
    // LevelChunkVolumeData inner types define
    using StructureInstanceList = ::std::vector<::std::shared_ptr<::br::worldgen::StructureInstance const>>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::std::shared_ptr<::br::worldgen::StructureInstance const>> mStructures;
    ::std::vector<::std::shared_ptr<::br::worldgen::StructureInstance const>> mStructureReferences;
    ::br::LevelChunkDataRegistry                                              mDataRegistry;
    ::BlockPos                                                                mMin;
    ::BlockPos                                                                mMax;
    ::ChunkPos                                                                mChunkPos;
    ::StructureSpawnRegistry const&                                           mStructureSpawnRegistry;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI LevelChunkVolumeData(::BlockPos min, ::BlockPos max, ::StructureSpawnRegistry const& structureSpawnRegistry);
#endif

    MCNAPI void addStructure(::StructureStart const& start);

    MCNAPI void addStructure(::std::shared_ptr<::br::worldgen::StructureInstance const> instance);

    MCNAPI void addStructureReference(::StructureStart const& start);

    MCNAPI void addStructureReference(::std::shared_ptr<::br::worldgen::StructureInstance const> instance);

#if defined(LL_PLAT_A)
    MCNAPI void deserializeAabbVolumes(::IDataInput& stream);

    MCNAPI void deserializeHardcodedSpawners(::IDataInput& stream);

    MCNAPI ::std::optional<::WeightedRandomList<::br::worldgen::SpawnerData>>
    dynamicMobsAt(::BlockPos pos, ::SpawnCategory::Type category) const;
#endif

    MCNAPI ::std::vector<::std::shared_ptr<::br::worldgen::StructureInstance const>> getOverlappingStructures() const;

#if defined(LL_PLAT_A)
    MCNAPI ::std::vector<::std::string> getStructuresAt(::Vec3 const position) const;

    MCNAPI ::std::optional<::WeightedRandomList<::br::worldgen::SpawnerData>>
    mobsAt(::BlockPos pos, ::SpawnCategory::Type category) const;

    MCNAPI bool serializeAabbVolumes(::IDataOutput& stream) const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::vector<::BlockPos> structureSpawnPos() const;

#if defined(LL_PLAT_A)
    MCNAPI ~LevelChunkVolumeData();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    LevelChunkVolumeData(::BlockPos min, ::BlockPos max, ::StructureSpawnRegistry const& structureSpawnRegistry);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    LevelChunkVolumeData& operator=(LevelChunkVolumeData const&);
    LevelChunkVolumeData();
#endif

#if defined(LL_PLAT_A)
    LevelChunkVolumeData& operator=(LevelChunkVolumeData const&);
    LevelChunkVolumeData();
    LevelChunkVolumeData(LevelChunkVolumeData const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::BlockPos min, ::BlockPos max, ::StructureSpawnRegistry const& structureSpawnRegistry);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
