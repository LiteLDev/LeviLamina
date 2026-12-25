#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/platform/threading/PrioritizeSharedOwnership.h"

namespace Bedrock::Threading {

template <typename Strategy>
class PrioritySharedMutex {
public:
    void lock() { mStrategy.lock(); }
    bool try_lock() { return mStrategy.try_lock(); }
    void unlock() { mStrategy.unlock(); }

    void lock_shared() { mStrategy.lock_shared(); }
    void unlock_shared() { mStrategy.unlock_shared(); }

    Strategy mStrategy;
};

template <>
class PrioritySharedMutex<::Bedrock::Threading::PrioritizeSharedOwnership> {
public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::Threading::PrioritizeSharedOwnership mStrategy;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~PrioritySharedMutex();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PrioritySharedMutex() = default;

    PrioritySharedMutex(
        ::Bedrock::Threading::PrioritySharedMutex<::Bedrock::Threading::PrioritizeSharedOwnership> const&
    );

#if !defined(LL_PLAT_A)
    ~PrioritySharedMutex() = default;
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

} // namespace Bedrock::Threading
