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
    MCNAPI ~WorkerPoolGlobalState();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WorkerPoolGlobalState& operator=(WorkerPoolGlobalState const&);
    WorkerPoolGlobalState();
    WorkerPoolGlobalState(WorkerPoolGlobalState const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
