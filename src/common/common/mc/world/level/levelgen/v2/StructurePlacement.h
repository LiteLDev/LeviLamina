#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/levelgen/v2/RandomSpreadPlacement.h"

// auto generated forward declare list
// clang-format off
class ChunkPos;
#if defined(LL_PLAT_A)
namespace br::worldgen { struct ChunkGeneratorStructureState; }
#endif
// clang-format on

namespace br::worldgen {

struct StructurePlacement {
public:
    // StructurePlacement inner types define
    using Type = ::std::variant<::br::worldgen::RandomSpreadPlacement>;

public:
    // member variables
    // NOLINTBEGIN
    float mFrequency;
    int   mSalt;
    bool (*mReducer)(int64, int64, ::ChunkPos, float);
    ::std::variant<::br::worldgen::RandomSpreadPlacement> mType;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::ChunkPos calcChunkOffset(::glm::ivec2 delta) const;

    MCNAPI bool isStructureChunk(::br::worldgen::ChunkGeneratorStructureState const& state, ::ChunkPos chunkPos) const;

    MCNAPI ::ChunkPos
    structureChunkPos(::br::worldgen::ChunkGeneratorStructureState const& state, ::ChunkPos chunkPos) const;
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::br::worldgen::StructurePlacement
    randomeSpread(int spacing, int separation, int salt, ::br::worldgen::RandomSpreadPlacement::Type type);
#endif
    // NOLINTEND
};

} // namespace br::worldgen
