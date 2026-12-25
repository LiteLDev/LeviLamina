#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/platform/threading/PrioritizeSharedOwnership.h"

namespace Bedrock::Threading {

template <typename T0>
class PrioritySharedMutex {};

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
