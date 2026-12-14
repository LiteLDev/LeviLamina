#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct JSMapState {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>  mUnk3e6f4d;
    ::ll::UntypedStorage<8, 16> mUnk92775d;
    ::ll::UntypedStorage<4, 4>  mUnk5ba0f0;
    ::ll::UntypedStorage<8, 8>  mUnk666a02;
    ::ll::UntypedStorage<4, 4>  mUnkc4e65f;
    ::ll::UntypedStorage<4, 4>  mUnkfb17d8;
    ::ll::UntypedStorage<4, 4>  mUnkfa701f;
    ::ll::UntypedStorage<8, 24> mUnkabb0ae;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    JSMapState& operator=(JSMapState const&);
    JSMapState();
#endif
    // NOLINTEND
};
