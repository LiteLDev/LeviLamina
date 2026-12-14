#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct SoundLoadTask {
public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 64>                    mUnkaec549;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnkdc0751;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk1de0eb;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI ~SoundLoadTask();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    SoundLoadTask& operator=(SoundLoadTask const&);
    SoundLoadTask();
    SoundLoadTask(SoundLoadTask const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
