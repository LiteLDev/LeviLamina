#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/network/packet/SubChunkPacketPayload.h"
#include "mc/world/level/SubChunkPos.h"
#include "mc/world/level/dimension/DimensionType.h"

struct SubChunkRequestPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::DimensionType                                           mDimensionType;
    ::std::vector<::SubChunkPacketPayload::SubChunkPosOffset> mSubChunkPosOffsets;
    ::SubChunkPos                                             mCenterPos;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI SubChunkRequestPacketPayload(
        ::DimensionType                     dimensionType,
        ::SubChunkPos const&                playerPos,
        ::std::vector<::SubChunkPos> const& positions
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI SubChunkRequestPacketPayload(
        ::DimensionType const               dimensionType,
        ::SubChunkPos const&                playerPos,
        ::std::vector<::SubChunkPos> const& positions
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    SubChunkRequestPacketPayload() = default;

#if defined(LL_PLAT_S)
    SubChunkRequestPacketPayload(
        ::DimensionType                     dimensionType,
        ::SubChunkPos const&                playerPos,
        ::std::vector<::SubChunkPos> const& positions
    );
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(
        ::DimensionType                     dimensionType,
        ::SubChunkPos const&                playerPos,
        ::std::vector<::SubChunkPos> const& positions
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::DimensionType const               dimensionType,
        ::SubChunkPos const&                playerPos,
        ::std::vector<::SubChunkPos> const& positions
    );
#endif
    // NOLINTEND
};
