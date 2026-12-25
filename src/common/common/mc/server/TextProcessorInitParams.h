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
    MCNAPI ~TextProcessorInitParams();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TextProcessorInitParams& operator=(TextProcessorInitParams const&);
    TextProcessorInitParams();
    TextProcessorInitParams(TextProcessorInitParams const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
