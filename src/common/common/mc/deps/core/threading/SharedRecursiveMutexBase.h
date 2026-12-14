#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock::Threading {

class SharedRecursiveMutexBase : public LL_PLATVAL_CA(::std::shared_mutex, ::std::shared_timed_mutex) {
public:
    // member variables
    // NOLINTBEGIN
    ::std::atomic<LL_PLATVAL_CA(::std::thread::id, ::std::__thread_id)> mOwningThreadId;
    uint                                                                mExclusiveLockCount;
    ::std::atomic<uint64>                                               mSharedLockCount;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~SharedRecursiveMutexBase() = default;

#if !defined(LL_PLAT_A)
    virtual bool _threadHoldsSharedLock(::std::thread::id) = 0;

    virtual bool _shouldLockForSharedAccess(::std::thread::id) = 0;

    virtual bool _shouldUnLockForSharedAccess(::std::thread::id) = 0;
#endif

#if defined(LL_PLAT_A)
    virtual bool _threadHoldsSharedLock(::std::__thread_id) = 0;

    virtual bool _shouldLockForSharedAccess(::std::__thread_id) = 0;

    virtual bool _shouldUnLockForSharedAccess(::std::__thread_id) = 0;
#endif
    // NOLINTEND
};

} // namespace Bedrock::Threading
