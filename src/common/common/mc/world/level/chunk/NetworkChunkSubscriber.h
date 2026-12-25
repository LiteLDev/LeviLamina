#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/BlockPos.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
class ChunkPos;
class ChunkSource;
#endif
class ChunkViewSource;
#if !defined(LL_PLAT_S)
class Vec3;
#endif
// clang-format on

class NetworkChunkSubscriber {
public:
    // member variables
    // NOLINTBEGIN
    ::BlockPos                           mLastChunkUpdatePosition;
    uint                                 mHandleForChunkBuildOrderUpdates;
    uint                                 mBlockRadiusLimit;
    ::std::unique_ptr<::ChunkViewSource> mSource;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI NetworkChunkSubscriber();

    MCNAPI void clearRegion();

    MCNAPI void destroyRegion();

    MCNAPI ::ChunkSource& getChunkSource() const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI bool moveRegion(::BlockPos const& position, uint blockRadius, ::Vec3 const& direction, float minDistance);

    MCNAPI void prepareRegion(::ChunkSource& mainChunkSource, ::ChunkPos& center);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void updateRadiusLimit(uint requestedChunkRadius);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    NetworkChunkSubscriber() = default;
#endif

    ~NetworkChunkSubscriber() = default;
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND
};
