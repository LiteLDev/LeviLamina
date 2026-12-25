#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/levelgen/feature/CaveFeature.h"

// auto generated forward declare list
// clang-format off
class Block;
class BoundingBox;
class ChunkPos;
class IBlockWorldGenAPI;
class Random;
class Vec3;
namespace CaveFeatureUtils { struct CarverConfiguration; }
namespace CaveFeatureUtils { struct CarvingParameters; }
// clang-format on

class UnderwaterCaveFeature : public ::CaveFeature {
public:
    // member variables
    // NOLINTBEGIN
    ::Block const* mAirReplacementBlock;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool carveEllipsoidVolume(
        ::IBlockWorldGenAPI& target,
        ::CaveFeatureUtils::CarverConfiguration const&,
        ::Random&                                    random,
        ::ChunkPos const&                            pos,
        ::Vec3 const&                                startPos,
        ::BoundingBox const&                         volume,
        float                                        rad,
        float                                        yRad,
        ::CaveFeatureUtils::CarvingParameters const& carveValues
    ) const /*override*/;

    virtual ~UnderwaterCaveFeature() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    UnderwaterCaveFeature() = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $carveEllipsoidVolume(
        ::IBlockWorldGenAPI& target,
        ::CaveFeatureUtils::CarverConfiguration const&,
        ::Random&                                    random,
        ::ChunkPos const&                            pos,
        ::Vec3 const&                                startPos,
        ::BoundingBox const&                         volume,
        float                                        rad,
        float                                        yRad,
        ::CaveFeatureUtils::CarvingParameters const& carveValues
    ) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
