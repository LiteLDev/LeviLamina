#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/BlockPos.h"
#include "mc/world/level/ChunkPos.h"
#include "mc/world/level/levelgen/structure/BoundingBox.h"
#if defined(LL_PLAT_A)
#include "mc/world/level/levelgen/v2/terrain_adjustment/Type.h"
#endif

// auto generated forward declare list
// clang-format off
class BlockSource;
#if defined(LL_PLAT_A)
class HashedString;
#endif
class IRandom;
namespace br::worldgen { class PoolElementStructureSection; }
namespace br::worldgen { struct Structure; }
// clang-format on

namespace br::worldgen {

class StructureInstance {
public:
    // member variables
    // NOLINTBEGIN
    ::BlockPos                                                                    mPos;
    ::ChunkPos                                                                    mChunkPos;
    ::BoundingBox                                                                 mBox;
    ::br::worldgen::Structure const*                                              mStructure;
    ::std::vector<::std::unique_ptr<::br::worldgen::PoolElementStructureSection>> mSections;
    ::std::atomic<bool>                                                           mIsPersisted;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::std::__wrap_iter<::std::unique_ptr<::br::worldgen::PoolElementStructureSection> const*> begin() const;

    MCNAPI ::BoundingBox const& boundingBox() const;

    MCNAPI ::std::__wrap_iter<::std::unique_ptr<::br::worldgen::PoolElementStructureSection> const*> end() const;

    MCNAPI bool intersects(::BoundingBox box) const;

    MCNAPI bool isReference(::ChunkPos pos) const;

    MCNAPI bool isValid() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void placeEntities(::BlockSource& region, ::BoundingBox const& chunkBB) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    bool postProcess(::BlockSource& region, ::IRandom& random, ::BoundingBox const& chunkBB) const;

#if defined(LL_PLAT_A)
    MCNAPI ::br::worldgen::Structure const& structure() const;

    MCNAPI ::br::worldgen::TerrainAdjustment::Type terrainAdaptation() const;

    MCNAPI bool tryMarkForPersistence() const;

    MCNAPI ::HashedString type() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    StructureInstance(
        ::br::worldgen::Structure const*,
        ::BlockPos,
        ::ChunkPos,
        ::BoundingBox,
        ::std::vector<::std::unique_ptr<::br::worldgen::PoolElementStructureSection>>&&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    StructureInstance();
    // NOLINTEND
};

} // namespace br::worldgen
