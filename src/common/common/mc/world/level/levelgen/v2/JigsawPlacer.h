#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/util/Rotation.h"
#include "mc/world/level/levelgen/structure/structurepools/alias/PoolAliasBinding.h"
#include "mc/world/level/levelgen/v2/JigsawSectionData.h"

// auto generated forward declare list
// clang-format off
class BlockPos;
class BoundingBox;
class JigsawStructureRegistry;
namespace JigsawStructureUtils { class MetadataCache; }
namespace SharedTypes::v1_21_80 { class JigsawBlockMetadata; }
namespace br::worldgen { class ChunkAccessor; }
namespace br::worldgen { struct JigsawSpace; }
namespace br::worldgen { struct WorldGenRandom; }
// clang-format on

namespace br::worldgen {

struct JigsawPlacer {
public:
    // member variables
    // NOLINTBEGIN
    ::br::worldgen::WorldGenRandom&            mRandom;
    ::br::worldgen::ChunkAccessor&             mChunkAccessor;
    ::JigsawStructureRegistry const&           mPools;
    ::PoolAliasBinding::PoolAliasLookup const& mPoolAliasLookup;
    int                                        mMaxDepth;
    ::br::worldgen::JigsawSectionData          mPieces;
    int (*mExpansionCalc)(
        ::JigsawStructureUtils::MetadataCache&,
        ::BlockPos const&,
        ::Rotation,
        ::BoundingBox const&,
        ::std::vector<::SharedTypes::v1_21_80::JigsawBlockMetadata> const&,
        ::std::vector<uint64> const&,
        ::JigsawStructureRegistry const&
    );
    void (*mExpansionEval)(int, ::BoundingBox&);
    ::std::vector<::br::worldgen::JigsawSpace> mPlacementSpaces;
    ::ll::UntypedStorage<8, 40>                mPlacingQueue;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~JigsawPlacer();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    JigsawPlacer& operator=(JigsawPlacer const&);
    JigsawPlacer();
#endif

#if defined(LL_PLAT_A)
    JigsawPlacer& operator=(JigsawPlacer const&);
    JigsawPlacer();
    JigsawPlacer(JigsawPlacer const&);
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

} // namespace br::worldgen
