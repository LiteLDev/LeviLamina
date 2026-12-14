#pragma once

#include "mc/_HeaderOutputPredefine.h"

class BackgroundWorkerPerfInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk5fc83e;
    ::ll::UntypedStorage<8, 8> mUnk37a344;
    ::ll::UntypedStorage<8, 8> mUnkb2cb71;
    ::ll::UntypedStorage<4, 4> mUnkef5d7e;
    ::ll::UntypedStorage<8, 8> mUnkd8bdd2;
    ::ll::UntypedStorage<4, 4> mUnkd62757;
    ::ll::UntypedStorage<8, 8> mUnkc4359d;
    ::ll::UntypedStorage<8, 8> mUnk80f5fe;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BackgroundWorkerPerfInfo() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    BackgroundWorkerPerfInfo& operator=(BackgroundWorkerPerfInfo const&);
#endif
    // NOLINTEND
};
