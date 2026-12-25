#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/levelgen/feature/CanyonFeature.h"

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

class UnderwaterCanyonFeature : public ::CanyonFeature {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool _isDiggable(::BlockType const& block) const /*override*/;

#if !defined(LL_PLAT_A)
    virtual bool _carve(
        ::BlockVolume&       blocks,
        ::BiomeSource const& localBiomeSource,
        ::CanyonFeatureUtils::CanyonConfiguration const&,
        ::Random&                random,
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
        ::WorldGenContext const&,
        ::BiomeRegistry const& biomeRegistry
    ) const /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual bool _carve(
        ::BlockVolume&       blocks,
        ::BiomeSource const& localBiomeSource,
        ::CanyonFeatureUtils::CanyonConfiguration const&,
        ::Random&                random,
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
        ::WorldGenContext const&,
        ::BiomeRegistry const& biomeRegistry
    ) const /*override*/;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit UnderwaterCanyonFeature(short seaLevel);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit UnderwaterCanyonFeature(short seaLevel);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    UnderwaterCanyonFeature();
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
    MCNAPI bool $_isDiggable(::BlockType const& block) const;

#if !defined(LL_PLAT_A)
    MCNAPI bool $_carve(
        ::BlockVolume&       blocks,
        ::BiomeSource const& localBiomeSource,
        ::CanyonFeatureUtils::CanyonConfiguration const&,
        ::Random&                random,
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
        ::WorldGenContext const&,
        ::BiomeRegistry const& biomeRegistry
    ) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool $_carve(
        ::BlockVolume&       blocks,
        ::BiomeSource const& localBiomeSource,
        ::CanyonFeatureUtils::CanyonConfiguration const&,
        ::Random&                random,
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
        ::WorldGenContext const&,
        ::BiomeRegistry const& biomeRegistry
    ) const;
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
