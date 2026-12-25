#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct CharRange {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnk7a70da;
    ::ll::UntypedStorage<4, 4> mUnka21f8a;
    ::ll::UntypedStorage<8, 8> mUnka367f6;
    ::ll::UntypedStorage<8, 8> mUnk732c75;
    ::ll::UntypedStorage<8, 8> mUnk164b93;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    CharRange& operator=(CharRange const&);
    CharRange();
#endif
    // NOLINTEND
};
