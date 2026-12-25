#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct OnlineAudioStreamEnded {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk250317;
    ::ll::UntypedStorage<1, 1>                     mUnk23deb9;
    ::ll::UntypedStorage<1, 1>                     mUnk556d83;
    ::ll::UntypedStorage<4, 4>                     mUnk8743f5;
    ::ll::UntypedStorage<4, 4>                     mUnka2e0bb;
    ::ll::UntypedStorage<4, 4>                     mUnkb112a2;
    ::ll::UntypedStorage<4, 4>                     mUnk4434a5;
    ::ll::UntypedStorage<8, 8>                     mUnk5dfd06;
    ::ll::UntypedStorage<8, 8>                     mUnk94d24e;
    ::ll::UntypedStorage<4, 4>                     mUnkccdf33;
    ::ll::UntypedStorage<4, 4>                     mUnkbc15e9;
    ::ll::UntypedStorage<4, 4>                     mUnk1771a2;
    ::ll::UntypedStorage<4, 4>                     mUnkd9e012;
    ::ll::UntypedStorage<8, 96>                    mUnkde8602;
    ::ll::UntypedStorage<8, 96>                    mUnkc0126c;
    ::ll::UntypedStorage<8, 96>                    mUnk6e19e9;
    ::ll::UntypedStorage<8, 96>                    mUnkd9cdea;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI ~OnlineAudioStreamEnded();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    OnlineAudioStreamEnded& operator=(OnlineAudioStreamEnded const&);
    OnlineAudioStreamEnded();
#endif

#if defined(LL_PLAT_C)
    OnlineAudioStreamEnded& operator=(OnlineAudioStreamEnded const&);
    OnlineAudioStreamEnded();
    OnlineAudioStreamEnded(OnlineAudioStreamEnded const&);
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
