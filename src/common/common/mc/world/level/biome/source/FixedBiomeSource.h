#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/biome/source/BiomeSource.h"
#include "mc/world/level/biome/source/BiomeSourceType.h"

// auto generated forward declare list
// clang-format off
class Biome;
class BiomeArea;
class BoundingBox;
class ChunkLocalNoiseCache;
class LevelChunk;
struct BiomeHashType;
struct BiomeIdType;
struct GetBiomeOptions;
// clang-format on

class FixedBiomeSource : public ::BiomeSource {
public:
    // member variables
    // NOLINTBEGIN
    ::Biome const& mFixedBiome;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void fillBiomes(::LevelChunk& levelChunk, ::ChunkLocalNoiseCache const* chunkLocalNoiseCache) const
        /*override*/;

#if !defined(LL_PLAT_A)
    virtual bool containsOnly(int, int, int, int, ::gsl::span<::BiomeIdType const> allowed) const /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual bool containsOnly(int, int, int, int, ::gsl::span<::BiomeIdType const> allowed) const /*override*/;
#endif

    virtual ::BiomeArea getBiomeArea(::BoundingBox const& area, uint scale) const /*override*/;

    virtual ::BiomeArea
    getBiomeArea(::BoundingBox const& area, uint scale, ::GetBiomeOptions const& getBiomeOptions) const /*override*/;

    virtual bool hasBiomeById(::BiomeIdType id) const /*override*/;

    virtual bool hasBiomeByNameHash(::BiomeHashType hash) const /*override*/;

    virtual ::BiomeSourceType const getType() const /*override*/;

    virtual ::Biome const* _getBiome(::GetBiomeOptions const&) const /*override*/;

    virtual ~FixedBiomeSource() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit FixedBiomeSource(::Biome const& fixedBiome);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit FixedBiomeSource(::Biome const& fixedBiome);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FixedBiomeSource& operator=(FixedBiomeSource const&);
    FixedBiomeSource();
    FixedBiomeSource(FixedBiomeSource const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Biome const& fixedBiome);
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void $fillBiomes(::LevelChunk& levelChunk, ::ChunkLocalNoiseCache const* chunkLocalNoiseCache) const;

#if !defined(LL_PLAT_A)
    MCAPI bool $containsOnly(int, int, int, int, ::gsl::span<::BiomeIdType const> allowed) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool $containsOnly(int, int, int, int, ::gsl::span<::BiomeIdType const> allowed) const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::BiomeArea $getBiomeArea(::BoundingBox const& area, uint scale) const;

    LL_PLATVAL_CA(
        MCAPI,
        MCNAPI
    )::BiomeArea $getBiomeArea(::BoundingBox const& area, uint scale, ::GetBiomeOptions const& getBiomeOptions) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $hasBiomeById(::BiomeIdType id) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $hasBiomeByNameHash(::BiomeHashType hash) const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::BiomeSourceType const $getType() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::Biome const* $_getBiome(::GetBiomeOptions const&) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
