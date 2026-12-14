#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace ServerSoundRuntime {

struct MusicInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32>                    mUnkd0bed8;
    ::ll::UntypedStorage<8, 32>                    mUnk4eb714;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)> mUnk712778;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)> mUnka73e14;
    ::ll::UntypedStorage<8, 56>                    mUnke7e8d7;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~MusicInfo();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MusicInfo& operator=(MusicInfo const&);
    MusicInfo();
#endif

#if defined(LL_PLAT_A)
    MusicInfo& operator=(MusicInfo const&);
    MusicInfo();
    MusicInfo(MusicInfo const&);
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

} // namespace ServerSoundRuntime
