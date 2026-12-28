#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class ChunkPos;
namespace br::worldgen { struct ChunkGeneratorStructureState; }
namespace br::worldgen { struct StructurePlacement; }
// clang-format on

namespace br::worldgen {

struct RandomSpreadPlacement {
public:
    // RandomSpreadPlacement inner types define
    enum class Type : uchar {
        Linear     = 0,
        Triangular = 1,
    };

public:
    // member variables
    // NOLINTBEGIN
    int                                         mSeparation;
    int                                         mSpacing;
    ::br::worldgen::RandomSpreadPlacement::Type mType;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI)::ChunkPos placementChunk(
        ::br::worldgen::StructurePlacement const&           def,
        ::br::worldgen::ChunkGeneratorStructureState const& state,
        ::ChunkPos                                          chunkPos
    ) const;
    // NOLINTEND
};

} // namespace br::worldgen
