#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct PushablePreset {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 64> mUnka39f20;
    ::ll::UntypedStorage<1, 1>  mUnk71592c;
    ::ll::UntypedStorage<4, 4>  mUnk33a2f3;
    ::ll::UntypedStorage<4, 4>  mUnkbbb820;
    ::ll::UntypedStorage<4, 4>  mUnk6c9a31;
    ::ll::UntypedStorage<1, 1>  mUnk2426fb;
    ::ll::UntypedStorage<4, 4>  mUnkf9ed38;
    ::ll::UntypedStorage<4, 4>  mUnkcb19a1;
    ::ll::UntypedStorage<4, 4>  mUnkb931eb;
    ::ll::UntypedStorage<4, 4>  mUnk8ce2b1;
    ::ll::UntypedStorage<4, 4>  mUnk2a2303;
    ::ll::UntypedStorage<4, 4>  mUnk42b17f;
    ::ll::UntypedStorage<1, 1>  mUnkc78edb;
    ::ll::UntypedStorage<8, 8>  mUnk993cf4;
    ::ll::UntypedStorage<4, 4>  mUnkc43fb4;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~PushablePreset();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    PushablePreset& operator=(PushablePreset const&);
    PushablePreset();
#endif

#if defined(LL_PLAT_A)
    PushablePreset& operator=(PushablePreset const&);
    PushablePreset();
    PushablePreset(PushablePreset const&);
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
