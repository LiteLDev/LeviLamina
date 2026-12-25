#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct JSAsyncFromSyncIteratorData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk3d0a36;
    ::ll::UntypedStorage<8, 16> mUnk8a1ab0;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    JSAsyncFromSyncIteratorData& operator=(JSAsyncFromSyncIteratorData const&);
    JSAsyncFromSyncIteratorData();
#endif
    // NOLINTEND
};
