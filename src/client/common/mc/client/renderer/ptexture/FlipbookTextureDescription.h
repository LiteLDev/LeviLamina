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
    MCNAPI ~FlipbookTextureDescription();

#if defined(LL_PLAT_A)
    MCNAPI FlipbookTextureDescription(::FlipbookTextureDescription const&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    FlipbookTextureDescription& operator=(FlipbookTextureDescription const&);
    FlipbookTextureDescription();
    FlipbookTextureDescription(FlipbookTextureDescription const&);
#endif

#if defined(LL_PLAT_A)
    FlipbookTextureDescription& operator=(FlipbookTextureDescription const&);
    FlipbookTextureDescription();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::FlipbookTextureDescription const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
