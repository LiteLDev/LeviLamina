#pragma once

#include "mc/_HeaderOutputPredefine.h"

template <typename T0, uint64 T1>
class SPSCQueue {
public:
    // prevent constructor by default
    SPSCQueue& operator=(SPSCQueue const&);
    SPSCQueue(SPSCQueue const&);
    SPSCQueue();

    std::atomic<void*> mFrontBlock;
    char               mCachelineFiller[56];
    std::atomic<void*> mTailBlock;
    uint64             mLargestBlockSize;
};
