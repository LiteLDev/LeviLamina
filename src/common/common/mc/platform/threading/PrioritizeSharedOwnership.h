#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock::Threading {

class PrioritizeSharedOwnership {
public:
    // member variables
    // NOLINTBEGIN
    LL_PLATVAL_CA(::std::shared_mutex, ::std::shared_timed_mutex) mMutex;
    ::std::condition_variable_any mZeroReaders;
    ::std::atomic<uint64>         mReaderCount;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void lock();

    MCNAPI void lock_shared();

    MCNAPI bool try_lock();

    MCNAPI void unlock();
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void unlock_shared();
    // NOLINTEND
};

} // namespace Bedrock::Threading
