#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/platform/threading/SpinLockImpl.h"
#include "mc/world/level/ChunkPos.h"
#include "mc/world/level/chunk/ChunkState.h"

// auto generated forward declare list
// clang-format off
class LevelChunk;
template <typename T0> class LevelChunkGridAreaElement;
// clang-format on

class LevelChunkBuilderData {
public:
    // LevelChunkBuilderData inner types declare
    // clang-format off
    struct ChunkReadyForProcessingElement;
    // clang-format on

    // LevelChunkBuilderData inner types define
    struct ChunkReadyForProcessingElement {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::pair<::ChunkPos, ::ChunkState> mChunkPosAndExpectedState;
        int                                   mPriority;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        ChunkReadyForProcessingElement(::std::pair<::ChunkPos, ::ChunkState> const&, int);
#endif

#if defined(LL_PLAT_A)
        ChunkReadyForProcessingElement(::std::pair<::ChunkPos, ::ChunkState> const&, int const);
#endif

#if !defined(LL_PLAT_A)
        ChunkReadyForProcessingElement(::std::pair<::ChunkPos, ::ChunkState>&, int);
#endif

#if defined(LL_PLAT_A)
        ChunkReadyForProcessingElement(::std::pair<::ChunkPos, ::ChunkState>&, int const);
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        ChunkReadyForProcessingElement();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::SpinLockImpl mChunkGenerationGridMapSpinLock;
    ::std::unordered_map<::ChunkPos, ::std::shared_ptr<::LevelChunkGridAreaElement<::std::weak_ptr<::LevelChunk>>>>
                                                                           mChunkGenerationGridMap;
    ::SpinLockImpl                                                         mChunksToAddToProcessingSpinLock;
    ::std::vector<::std::pair<::ChunkPos, ::ChunkState>>                   mChunksToAddToProcessing;
    ::SpinLockImpl                                                         mChunksReadyForProcessingSpinLock;
    ::std::unordered_set<::std::pair<::ChunkPos, ::ChunkState>>            mChunksReadyForProcessing;
    ::std::vector<::LevelChunkBuilderData::ChunkReadyForProcessingElement> mChunkSortVector;
    ::std::atomic<int>                                                     mChunkGenerationTasksInFlight;
    ::std::atomic<int>                                                     mChunkQueueDepth;
    ::SpinLockImpl                                                         mSpawnTasksLock;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI LevelChunkBuilderData();

    MCNAPI ~LevelChunkBuilderData();

    MCNAPI void enqueueChunkForProcessing(::ChunkPos const& pos, ::ChunkState state);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
