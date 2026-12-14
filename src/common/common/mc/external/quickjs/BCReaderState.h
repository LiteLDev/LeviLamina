#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct BCReaderState {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk2ad028;
    ::ll::UntypedStorage<8, 8> mUnka02b46;
    ::ll::UntypedStorage<8, 8> mUnkac905d;
    ::ll::UntypedStorage<8, 8> mUnk7df3c2;
    ::ll::UntypedStorage<4, 4> mUnk1060a8;
    ::ll::UntypedStorage<4, 4> mUnk6b082b;
    ::ll::UntypedStorage<8, 8> mUnk19b5de;
    ::ll::UntypedStorage<4, 4> mUnk5a70e5;
    int                        mUnk3058e5 : 8;
    int                        mUnk2f5c7a : 8;
    int                        mUnkd4feb0 : 8;
    int                        mUnk9fd351 : 8;
    ::ll::UntypedStorage<8, 8> mUnkb87009;
    ::ll::UntypedStorage<4, 4> mUnk5e5d97;
    ::ll::UntypedStorage<4, 4> mUnkfbdc73;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    BCReaderState& operator=(BCReaderState const&);
    BCReaderState();
#endif
    // NOLINTEND
};
