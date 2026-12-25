#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/chunk/LevelChunkTag.h"

// auto generated forward declare list
// clang-format off
class ChunkPos;
struct DimensionType;
// clang-format on

namespace ChunkKeyUtil {

struct StructureInstanceKey {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 8> mChunkKey;
    ::ll::UntypedStorage<1, 4> mDimensionId;
    ::LevelChunkTag const      mTag;
    ::ll::UntypedStorage<1, 8> mStructureType;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI StructureInstanceKey(::ChunkPos const& pos, ::DimensionType dimensionId, ::std::string_view structureId);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    StructureInstanceKey() = default;

#if !defined(LL_PLAT_A)
    StructureInstanceKey(::ChunkPos const& pos, ::DimensionType dimensionId, ::std::string_view structureId);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ChunkPos const& pos, ::DimensionType dimensionId, ::std::string_view structureId);
#endif
    // NOLINTEND
};

} // namespace ChunkKeyUtil
