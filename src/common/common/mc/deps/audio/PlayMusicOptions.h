#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct PlayMusicOptions {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk366529;
    ::ll::UntypedStorage<4, 4>                     mUnk9386c3;
    ::ll::UntypedStorage<4, 4>                     mUnk422355;
    ::ll::UntypedStorage<8, 16>                    mUnke3d5ff;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI ~PlayMusicOptions();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    PlayMusicOptions& operator=(PlayMusicOptions const&);
    PlayMusicOptions();
#endif

#if defined(LL_PLAT_C)
    PlayMusicOptions& operator=(PlayMusicOptions const&);
    PlayMusicOptions();
    PlayMusicOptions(PlayMusicOptions const&);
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
