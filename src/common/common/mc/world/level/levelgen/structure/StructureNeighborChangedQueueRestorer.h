#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_A)
#include "mc/util/Mirror.h"
#include "mc/util/Rotation.h"
#endif
#include "mc/world/level/ChunkBlockPos.h"
#include "mc/world/level/ChunkPos.h"
#if !defined(LL_PLAT_A)
#include "mc/world/level/levelgen/structure/StructureBlockPalette.h"
#endif

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
class BlockPos;
#endif
class CompoundTag;
#if !defined(LL_PLAT_A)
class DataLoadHelper;
#endif
class NeighborChangedQueue;
// clang-format on

class StructureNeighborChangedQueueRestorer {
public:
    // StructureNeighborChangedQueueRestorer inner types declare
    // clang-format off
    struct PendingRecord;
    struct QueueData;
    // clang-format on

    // StructureNeighborChangedQueueRestorer inner types define
    struct PendingRecord {
    public:
        // member variables
        // NOLINTBEGIN
        ::NeighborChangedQueue* mQueue;
        ::CompoundTag const*    mPayload;
        ::ChunkBlockPos         mNotifiedPos;
        int64                   mSequence;
        // NOLINTEND
    };

    struct QueueData {
    public:
        // member variables
        // NOLINTBEGIN
        ::NeighborChangedQueue* mQueue;
        short                   mChunkMinHeight;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::unordered_map<::ChunkPos, ::StructureNeighborChangedQueueRestorer::QueueData> mQueues;
    ::std::vector<::StructureNeighborChangedQueueRestorer::PendingRecord>                mPendingRecords;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~StructureNeighborChangedQueueRestorer();

#if !defined(LL_PLAT_A)
    MCNAPI void enqueueStagedRecords(::DataLoadHelper& dataLoadHelper, ::Rotation rotation, ::Mirror mirror);

    MCNAPI void stageCapturedRecords(
        ::BlockPos const&                                 notifiedPos,
        ::StructureBlockPalette::BlockPositionData const& blockPositionData
    );
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
