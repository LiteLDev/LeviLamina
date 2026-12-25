#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_S)
#include "mc/deps/core/threading/WorkTargetItem.h"
#endif

namespace Bedrock::Threading::Burst::Details {

class WorkTarget {
public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    ::Bedrock::Threading::Burst::Details::WorkTargetItem                mPrimary;
    ::gsl::span<::Bedrock::Threading::Burst::Details::WorkTargetItem>   mSecondaries;
    ::std::vector<::Bedrock::Threading::Burst::Details::WorkTargetItem> mSecondariesStorage;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI explicit WorkTarget(uint64 secondaryWorkersCount);
#endif

#if defined(LL_PLAT_A)
    MCNAPI explicit WorkTarget(uint64 const secondaryWorkersCount);
#endif

#if defined(LL_PLAT_C)
    MCNAPI ~WorkTarget();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    WorkTarget(::Bedrock::Threading::Burst::Details::WorkTarget const&) = default;

    WorkTarget(::Bedrock::Threading::Burst::Details::WorkTarget&&) = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    WorkTarget();
#endif

#if !defined(LL_PLAT_S)
    WorkTarget& operator=(WorkTarget const&);
    WorkTarget();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(uint64 secondaryWorkersCount);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(uint64 const secondaryWorkersCount);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace Bedrock::Threading::Burst::Details
