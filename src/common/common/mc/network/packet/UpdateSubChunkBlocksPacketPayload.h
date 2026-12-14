#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/network/packet/UpdateSubChunkBlocksChangedInfo.h"
#include "mc/world/level/BlockPos.h"

// auto generated forward declare list
// clang-format off
struct UpdateSubChunkNetworkBlockInfo;
// clang-format on

struct UpdateSubChunkBlocksPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::UpdateSubChunkBlocksChangedInfo mBlocksChanged;
    ::BlockPos                        mSubChunkBlockPosition;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::std::vector<::UpdateSubChunkNetworkBlockInfo> const& getExtraBlocks() const;

    MCNAPI ~UpdateSubChunkBlocksPacketPayload();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    UpdateSubChunkBlocksPacketPayload() = default;

    UpdateSubChunkBlocksPacketPayload(
        ::std::vector<::UpdateSubChunkNetworkBlockInfo> const&,
        ::std::vector<::UpdateSubChunkNetworkBlockInfo> const&
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
