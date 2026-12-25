#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/threading/InstancedThreadLocalBase.h"
#include "mc/deps/core/threading/InstancedThreadLocalValue.h"
#include "mc/deps/core/threading/SharedRecursiveMutexBase.h"
#include "mc/platform/threading/TlsSlot.h"

namespace Bedrock::Threading {

class SharedRecursiveMutex : public ::Bedrock::Threading::SharedRecursiveMutexBase {
public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::Threading::InstancedThreadLocalValue<uint> mSharedRecursionCount;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual bool _threadHoldsSharedLock(::std::thread::id) /*override*/;

    virtual bool _shouldLockForSharedAccess(::std::thread::id) /*override*/;

    virtual bool _shouldUnLockForSharedAccess(::std::thread::id) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual bool _threadHoldsSharedLock(::std::__thread_id) /*override*/;

    virtual bool _shouldLockForSharedAccess(::std::__thread_id) /*override*/;

    virtual bool _shouldUnLockForSharedAccess(::std::__thread_id) /*override*/;
#endif

    virtual ~SharedRecursiveMutex() /*override*/ = default;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI bool $_threadHoldsSharedLock(::std::thread::id);

    MCNAPI bool $_shouldLockForSharedAccess(::std::thread::id);

    MCNAPI bool $_shouldUnLockForSharedAccess(::std::thread::id);
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool $_threadHoldsSharedLock(::std::__thread_id);

    MCNAPI bool $_shouldLockForSharedAccess(::std::__thread_id);

    MCNAPI bool $_shouldUnLockForSharedAccess(::std::__thread_id);
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace Bedrock::Threading
