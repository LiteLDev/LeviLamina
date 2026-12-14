#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct TextProcessorInitParams {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(104, 88)>                   mUnkde55c5;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk9cf9fc;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk80e2d1;
    ::ll::UntypedStorage<4, 8>                                        mUnk994283;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>                    mUnk9804dc;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~TextProcessorInitParams();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    TextProcessorInitParams& operator=(TextProcessorInitParams const&);
    TextProcessorInitParams();
#endif

#if defined(LL_PLAT_A)
    TextProcessorInitParams& operator=(TextProcessorInitParams const&);
    TextProcessorInitParams();
    TextProcessorInitParams(TextProcessorInitParams const&);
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
