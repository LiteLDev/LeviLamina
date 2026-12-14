#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/profile/ProfilerLite.h"

class _ProfilerLiteTimer {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                                     mUnk116e22;
    ::ll::UntypedStorage<LL_PLATVAL_CA(4, 8), LL_PLATVAL_CA(4, 8)> LL_PLATVAL_CA(mUnk4eb8ae, mUnkb702cc);
    ::ll::UntypedStorage<8, 8>                                     mUnk558a0d;
    ::ll::UntypedStorage<8, 8>                                     mUnkfabce0;
    ::ll::UntypedStorage<8, 8>                                     mUnkb5cd86;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI _ProfilerLiteTimer(::ProfilerLite::ScopedData& scopedData, ::std::thread::id threadId);
#endif

    MCNAPI ~_ProfilerLiteTimer();

#if defined(LL_PLAT_A)
    MCNAPI _ProfilerLiteTimer(::ProfilerLite::ScopedData& scopedData, ::std::__thread_id threadId);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    _ProfilerLiteTimer& operator=(_ProfilerLiteTimer const&);
    _ProfilerLiteTimer();
    _ProfilerLiteTimer(_ProfilerLiteTimer const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ProfilerLite::ScopedData& scopedData, ::std::thread::id threadId);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ProfilerLite::ScopedData& scopedData, ::std::__thread_id threadId);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
