#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct FlipbookTextureDescription {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(48, 56)> mUnk1e9575;
    ::ll::UntypedStorage<8, 24>                    mUnk7262f1;
    ::ll::UntypedStorage<4, 4>                     mUnk643240;
    ::ll::UntypedStorage<4, 4>                     mUnk392756;
    ::ll::UntypedStorage<1, 1>                     mUnk78d83b;
    ::ll::UntypedStorage<4, 4>                     mUnk654729;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(24, 32)> mUnkdbe019;
    ::ll::UntypedStorage<1, 1>                     mUnkfda64a;
    ::ll::UntypedStorage<4, 8>                     mUnk348360;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI FlipbookTextureDescription(::FlipbookTextureDescription const&);

    MCNAPI ~FlipbookTextureDescription();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FlipbookTextureDescription& operator=(FlipbookTextureDescription const&);
    FlipbookTextureDescription();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::FlipbookTextureDescription const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
