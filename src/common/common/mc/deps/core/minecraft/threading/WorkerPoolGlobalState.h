#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct WorkerPoolGlobalState {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk6225f7;
    ::ll::UntypedStorage<8, 16> mUnkd12274;
    ::ll::UntypedStorage<8, 16> mUnk244767;
    ::ll::UntypedStorage<8, 16> mUnk2be594;
    ::ll::UntypedStorage<8, 16> mUnkf295a2;
    ::ll::UntypedStorage<8, 16> mUnk8f8850;
    ::ll::UntypedStorage<8, 16> mUnk7def0c;
    ::ll::UntypedStorage<8, 16> mUnka4de76;
    ::ll::UntypedStorage<8, 16> mUnk91131e;
    ::ll::UntypedStorage<8, 16> mUnk3bec9b;
    ::ll::UntypedStorage<8, 16> mUnk4e9a90;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~WorkerPoolGlobalState();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    WorkerPoolGlobalState& operator=(WorkerPoolGlobalState const&);
    WorkerPoolGlobalState();
#endif

#if defined(LL_PLAT_A)
    WorkerPoolGlobalState& operator=(WorkerPoolGlobalState const&);
    WorkerPoolGlobalState();
    WorkerPoolGlobalState(WorkerPoolGlobalState const&);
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
