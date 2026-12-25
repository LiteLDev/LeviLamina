#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class BiomeRegistry;
class BiomeSource;
class BlockType;
class BlockVolume;
class ChunkPos;
class Random;
class Vec3;
namespace CanyonFeatureUtils { struct CanyonConfiguration; }
struct WorldGenContext;
// clang-format on

class CanyonFeature {
public:
    // member variables
    // NOLINTBEGIN
    short const mSeaLevel;
    bool        mAllowMegaCanyons;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual bool _carve(
        ::BlockVolume&                                   blocks,
        ::BiomeSource const&                             localBiomeSource,
        ::CanyonFeatureUtils::CanyonConfiguration const& canyonConfig,
        ::Random&,
        ::ChunkPos const&        pos,
        ::Vec3 const&            startPos,
        ::Vec3 const&            originalStartPos,
        int                      x0,
        int                      x1,
        int                      y0,
        int                      y1,
        int                      z0,
        int                      z1,
        float                    horizontalRadius,
        float                    verticalRadius,
        ::gsl::span<float const> widthRandomization,
        ::WorldGenContext const& context,
        ::BiomeRegistry const&   biomeRegistry
    ) const;
#endif

#if defined(LL_PLAT_A)
    virtual bool _carve(
        ::BlockVolume&                                   blocks,
        ::BiomeSource const&                             localBiomeSource,
        ::CanyonFeatureUtils::CanyonConfiguration const& canyonConfig,
        ::Random&,
        ::ChunkPos const&        pos,
        ::Vec3 const&            startPos,
        ::Vec3 const&            originalStartPos,
        int                      x0,
        int                      x1,
        int                      y0,
        int                      y1,
        int                      z0,
        int                      z1,
        float                    horizontalRadius,
        float                    verticalRadius,
        ::gsl::span<float const> widthRandomization,
        ::WorldGenContext const& context,
        ::BiomeRegistry const&   biomeRegistry
    ) const;
#endif

    virtual bool _isDiggable(::BlockType const& block) const;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit CanyonFeature(short seaLevel);
#endif

    MCNAPI void _addFeature(
        ::BlockVolume&                                   blocks,
        ::BiomeSource const&                             localBiomeSource,
        ::CanyonFeatureUtils::CanyonConfiguration const& canyonConfig,
        ::ChunkPos const&                                pos,
        ::Random&                                        random,
        int                                              chunkX,
        int                                              chunkZ,
        ::WorldGenContext const&                         context,
        ::BiomeRegistry const&                           biomeRegistry
    );

    MCNAPI void apply(
        ::BlockVolume&                                   blocks,
        ::ChunkPos const&                                pos,
        ::BiomeSource const&                             localBiomeSource,
        ::CanyonFeatureUtils::CanyonConfiguration const& canyonConfig,
        ::Random&                                        random,
        uint                                             levelSeed,
        ::WorldGenContext const&                         context,
        ::BiomeRegistry const&                           biomeRegistry
    );
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit CanyonFeature(short seaLevel);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CanyonFeature();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(short seaLevel);
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI bool $_carve(
        ::BlockVolume&                                   blocks,
        ::BiomeSource const&                             localBiomeSource,
        ::CanyonFeatureUtils::CanyonConfiguration const& canyonConfig,
        ::Random&,
        ::ChunkPos const&        pos,
        ::Vec3 const&            startPos,
        ::Vec3 const&            originalStartPos,
        int                      x0,
        int                      x1,
        int                      y0,
        int                      y1,
        int                      z0,
        int                      z1,
        float                    horizontalRadius,
        float                    verticalRadius,
        ::gsl::span<float const> widthRandomization,
        ::WorldGenContext const& context,
        ::BiomeRegistry const&   biomeRegistry
    ) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool $_carve(
        ::BlockVolume&                                   blocks,
        ::BiomeSource const&                             localBiomeSource,
        ::CanyonFeatureUtils::CanyonConfiguration const& canyonConfig,
        ::Random&,
        ::ChunkPos const&        pos,
        ::Vec3 const&            startPos,
        ::Vec3 const&            originalStartPos,
        int                      x0,
        int                      x1,
        int                      y0,
        int                      y1,
        int                      z0,
        int                      z1,
        float                    horizontalRadius,
        float                    verticalRadius,
        ::gsl::span<float const> widthRandomization,
        ::WorldGenContext const& context,
        ::BiomeRegistry const&   biomeRegistry
    ) const;
#endif

    MCNAPI bool $_isDiggable(::BlockType const& block) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
