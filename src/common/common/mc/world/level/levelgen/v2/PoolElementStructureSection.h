#pragma once

#include "mc/_HeaderOutputPredefine.h"
#include "mc/world/level/levelgen/v2/JigsawJunction.h"

// auto generated inclusion list
#include "mc/util/Rotation.h"
#include "mc/world/level/BlockPos.h"
#include "mc/world/level/levelgen/structure/BoundingBox.h"
#include "mc/world/level/levelgen/v2/LiquidSettings.h"
#if defined(LL_PLAT_A)
#include "mc/world/level/levelgen/v2/terrain_adjustment/Type.h"
#endif

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class ChunkPos;
#endif
class StructurePoolElement;
namespace SharedTypes::v1_21_50 { struct PoolElementStructureSection; }
namespace br::worldgen { struct JigsawJunction; }
#if defined(LL_PLAT_A)
namespace br::worldgen { struct Rigid; }
#endif
// clang-format on

namespace br::worldgen {

class PoolElementStructureSection {
public:
    // member variables
    // NOLINTBEGIN
    ::BoundingBox                                 mBoundingBox;
    ::StructurePoolElement const*                 mElement;
    int                                           mGroundOffset;
    ::Rotation                                    mRot;
    ::BlockPos                                    mPosition;
    ::std::vector<::br::worldgen::JigsawJunction> mJunctions;
    ::br::worldgen::LiquidSettings                mLiquidSettings;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI PoolElementStructureSection(
        ::StructurePoolElement const&                        element,
        ::BlockPos                                           position,
        int                                                  groundOffset,
        ::Rotation                                           rot,
        ::BoundingBox                                        box,
        ::std::vector<::br::worldgen::JigsawJunction> const& junctions,
        ::br::worldgen::LiquidSettings                       liquidSettings
    );

    MCNAPI void appendJunctions(::BoundingBox const& box, ::std::vector<::br::worldgen::JigsawJunction>& junctions);

    MCNAPI void appendRigid(::br::worldgen::TerrainAdjustment::Type type, ::std::vector<::br::worldgen::Rigid>& rigids);

    MCNAPI bool isNearChunk(::ChunkPos chunkPos, int const distance) const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::SharedTypes::v1_21_50::PoolElementStructureSection serialize() const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    PoolElementStructureSection(
        ::StructurePoolElement const&                        element,
        ::BlockPos                                           position,
        int                                                  groundOffset,
        ::Rotation                                           rot,
        ::BoundingBox                                        box,
        ::std::vector<::br::worldgen::JigsawJunction> const& junctions,
        ::br::worldgen::LiquidSettings                       liquidSettings
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PoolElementStructureSection();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::StructurePoolElement const&                        element,
        ::BlockPos                                           position,
        int                                                  groundOffset,
        ::Rotation                                           rot,
        ::BoundingBox                                        box,
        ::std::vector<::br::worldgen::JigsawJunction> const& junctions,
        ::br::worldgen::LiquidSettings                       liquidSettings
    );
#endif
    // NOLINTEND
};

} // namespace br::worldgen
