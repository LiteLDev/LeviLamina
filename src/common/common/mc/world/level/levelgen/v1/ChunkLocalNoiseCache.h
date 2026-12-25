#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/DividedPos2d.h"

class ChunkLocalNoiseCache {
public:
    // ChunkLocalNoiseCache inner types declare
    // clang-format off
    struct CacheEntry;
    // clang-format on

    // ChunkLocalNoiseCache inner types define
    struct CacheEntry {
    public:
        // member variables
        // NOLINTBEGIN
        float shiftedX;
        float shiftedZ;
        float continentalness;
        float weirdness;
        float erosion;
        float offset;
        float factor;
        float jag;
        float temperature;
        float humidity;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::DividedPos2d<4> const                           mFirstQuartPos;
    int const                                         mCellCountXZ;
    ::std::vector<::ChunkLocalNoiseCache::CacheEntry> mNoiseCacheEntries;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ChunkLocalNoiseCache();

    MCNAPI ChunkLocalNoiseCache(::DividedPos2d<4> worldQuartPos, int cellCountXZ);
#endif

#if !defined(LL_PLAT_A)
    MCNAPI ~ChunkLocalNoiseCache();
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::ChunkLocalNoiseCache::CacheEntry const& getCacheEntry(::DividedPos2d<4> const& quartPos) const;

    MCNAPI void setCacheEntry(::DividedPos2d<4> const& quartPos, ::ChunkLocalNoiseCache::CacheEntry const& cacheEntry);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ChunkLocalNoiseCache() = default;
#endif

    ChunkLocalNoiseCache(::ChunkLocalNoiseCache const&) = default;

    ChunkLocalNoiseCache(::ChunkLocalNoiseCache&&) = default;

#if !defined(LL_PLAT_A)
    ChunkLocalNoiseCache(::DividedPos2d<4> worldQuartPos, int cellCountXZ);
#endif

#if defined(LL_PLAT_A)
    ~ChunkLocalNoiseCache() = default;
#endif

    ::ChunkLocalNoiseCache& operator=(::ChunkLocalNoiseCache const&) = default;

    ::ChunkLocalNoiseCache& operator=(::ChunkLocalNoiseCache&&) = default;
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(::DividedPos2d<4> worldQuartPos, int cellCountXZ);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
