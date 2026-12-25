#pragma once

#include "mc/_HeaderOutputPredefine.h"
#include "mc/world/level/LevelSeed64.h"

// auto generated forward declare list
// clang-format off
class BiomeSource;
class BlockPos;
class Dimension;
class HashedString;
namespace br::worldgen { class StructureSetRegistry; }
namespace br::worldgen { struct StructureSet; }
// clang-format on

namespace br::worldgen {

struct ChunkGeneratorStructureState {
public:
    // member variables
    // NOLINTBEGIN
    int64                                                                mLevelSeed;
    int64                                                                mRingsSeed;
    uint64                                                               mMaxStructureCount;
    ::std::vector<::std::shared_ptr<::br::worldgen::StructureSet const>> mPossibleStructures;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) ~ChunkGeneratorStructureState();

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::optional<::BlockPos> findNearestStructureFeature(
        ::Dimension&         dimension,
        ::HashedString       feature,
        ::BlockPos const&    origin,
        ::BiomeSource const& biomeSource,
        bool                 mustBeInNewChunks,
        int                  searchRadiusCells
    ) const;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI)
    static ::br::worldgen::ChunkGeneratorStructureState createFlat(
        int64                                                                levelSeed,
        ::BiomeSource const&                                                 biomeSource,
        ::std::vector<::std::shared_ptr<::br::worldgen::StructureSet const>> structureOverrides
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    static ::br::worldgen::ChunkGeneratorStructureState createNormal(
        int64                                       levelSeed,
        ::BiomeSource const&                        biomeSource,
        ::br::worldgen::StructureSetRegistry const& allStructures
    );

#if defined(LL_PLAT_A)
    MCNAPI static ::br::worldgen::ChunkGeneratorStructureState createVoid(int64 levelSeed);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $destructor();
    // NOLINTEND
};

} // namespace br::worldgen
