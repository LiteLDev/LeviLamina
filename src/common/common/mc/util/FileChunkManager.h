#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/container/MovePriorityQueue.h"

// auto generated forward declare list
// clang-format off
struct FileChunk;
struct FileChunkInfo;
// clang-format on

class FileChunkManager {
public:
    // member variables
    // NOLINTBEGIN
    uint64                                                     mTotalSize;
    uint                                                       mChunkSize;
    uint64                                                     mTotalNbChunks;
    uint64                                                     mRequestedChunks;
    uint64                                                     mReceivedChunks;
    uint64                                                     mWrittenChunks;
    ::std::vector<::FileChunkInfo>                             mChunkInfo;
    ::MovePriorityQueue<::FileChunk, ::std::less<::FileChunk>> mChunkQueue;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI FileChunkManager();
#endif

    MCNAPI void _generateChunkInfo();

#if defined(LL_PLAT_A)
    MCNAPI bool canWriteChunk() const;

    MCNAPI ::FileChunk dequeueChunk();

    MCNAPI int getAndIncrementNextChunk();

    MCNAPI ::FileChunkInfo getChunkInfo(int chunkID) const;

    MCNAPI ::std::vector<::FileChunkInfo> const& getChunks() const;

    MCNAPI uint64 getDownloadedBytes() const;

    MCNAPI float getProgress() const;

    MCNAPI int getTotalNumberOfChunks();

    MCNAPI void queueReceivedChunk(::FileChunk&& chunk);

    MCNAPI bool requestedAllChunks() const;

    MCNAPI void reset();

    MCNAPI void reset(uint64 totalSize, uint chunkSize);

    MCNAPI bool writtenAllChunks() const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ~FileChunkManager();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    FileChunkManager() = default;
#endif

    FileChunkManager(uint64, uint);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
