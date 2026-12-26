#pragma once

#include "mc/_HeaderOutputPredefine.h"

class SpinLockImpl {
#ifndef LL_PLAT_A
public:
    LLAPI void lock();
#endif

public:
    // member variables
    // NOLINTBEGIN
    uint64 const          mNoThreadId;
    uint                  mOwnerRefCount;
    ::std::atomic<uint64> mOwnerThread;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI SpinLockImpl();

    MCNAPI ~SpinLockImpl();

    MCNAPI void lock();

    MCNAPI bool try_lock();
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void unlock();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    SpinLockImpl() = default;
#endif

    SpinLockImpl(::SpinLockImpl const&) = default;

    SpinLockImpl(::SpinLockImpl const&&);

#if !defined(LL_PLAT_A)
    ~SpinLockImpl() = default;
#endif

    ::SpinLockImpl& operator=(::SpinLockImpl const&) = default;

    ::SpinLockImpl& operator=(::SpinLockImpl const&&);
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
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
