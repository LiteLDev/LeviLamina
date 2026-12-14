#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/absl/ConstInitType.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace absl { class Condition; }
#endif
namespace absl { struct MuHowS; }
#if defined(LL_PLAT_A)
namespace absl { struct SynchWaitParams; }
#endif
// clang-format on

namespace absl {

class Mutex : public ::ll::IndirectReturn<Mutex> {
public:
    // Mutex inner types define
    using MuHow = ::absl::MuHowS const*;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk2d4b4f;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void AssertHeld() const;

    MCNAPI void AssertNotHeld() const;

    MCNAPI void AssertReaderHeld() const;

    MCNAPI void Dtor();

    MCNAPI void EnableDebugLog(char const* name);

    MCNAPI void EnableInvariantDebugging(void (*invariant)(void*), void* arg);

    MCNAPI void ForgetDeadlockInfo();

    MCNAPI void LockSlow(::absl::MuHowS const* how, ::absl::Condition const* cond, int flags);

    MCNAPI void LockSlowLoop(::absl::SynchWaitParams* waitp, int flags);

    MCNAPI bool ReaderTryLockSlow();

    MCNAPI void Trans(::absl::MuHowS const* how);

    MCNAPI bool TryLockSlow();

    MCNAPI void UnlockSlow(::absl::SynchWaitParams* waitp);

    MCNAPI void lock();

    MCNAPI void lock_shared();

    MCNAPI bool try_lock();

    MCNAPI bool try_lock_shared();

    MCNAPI void unlock();

    MCNAPI void unlock_shared();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Mutex() = default;

    explicit Mutex(::absl::Mutex const volatile*);

    Mutex(::absl::Mutex const&) = default;

    explicit Mutex(::absl::ConstInitType);

    ~Mutex() = default;

    ::absl::Mutex& operator=(::absl::Mutex const&) = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void InternalAttemptToUseMutexInFatalSignalHandler();
#endif
    // NOLINTEND
};

} // namespace absl
