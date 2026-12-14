#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/ActorBlockSyncMessage.h"
#include "mc/world/level/BlockPos.h"

// auto generated forward declare list
// clang-format off
class Block;
// clang-format on

struct UpdateSubChunkNetworkBlockInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::BlockPos              mPos;
    uint                    mRuntimeId;
    uchar                   mUpdateFlags;
    ::ActorBlockSyncMessage mSyncMessage;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    UpdateSubChunkNetworkBlockInfo() = default;

    UpdateSubChunkNetworkBlockInfo(::BlockPos const&, ::Block const&, uchar, ::ActorBlockSyncMessage const*);

    UpdateSubChunkNetworkBlockInfo(::BlockPos const&, uint, uchar);

    UpdateSubChunkNetworkBlockInfo(::BlockPos const&, uint, uchar, ::ActorBlockSyncMessage const&);

    ~UpdateSubChunkNetworkBlockInfo() = default;
    // NOLINTEND
};
