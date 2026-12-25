#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Dimension;
class LevelChunk;
struct LevelChunkFinalDeleter;
// clang-format on

class LevelChunkGarbageCollector {
public:
    // member variables
    // NOLINTBEGIN
    ::Dimension&                                                             mDimension;
    ::std::mutex                                                             mMutex;
    ::std::vector<::std::unique_ptr<::LevelChunk, ::LevelChunkFinalDeleter>> mLevelChunksToDiscard;
    ::std::atomic<uint64>                                                    mPendingDeletes;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit LevelChunkGarbageCollector(::Dimension& dim);

    MCNAPI ~LevelChunkGarbageCollector();
#endif

    MCNAPI void acquireDiscardedChunk(::std::unique_ptr<::LevelChunk> discarded);

    MCNAPI void flush();

#if defined(LL_PLAT_A)
    MCNAPI uint64 getPendingDeletesCount() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit LevelChunkGarbageCollector(::Dimension& dim);

    ~LevelChunkGarbageCollector() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    LevelChunkGarbageCollector& operator=(LevelChunkGarbageCollector const&);
    LevelChunkGarbageCollector();
#endif

#if defined(LL_PLAT_A)
    LevelChunkGarbageCollector& operator=(LevelChunkGarbageCollector const&);
    LevelChunkGarbageCollector();
    LevelChunkGarbageCollector(LevelChunkGarbageCollector const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Dimension& dim);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
