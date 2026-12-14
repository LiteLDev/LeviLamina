#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct JSStringRopeIter {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 960> mUnk84db2c;
    ::ll::UntypedStorage<4, 4>   mUnk41410b;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    JSStringRopeIter& operator=(JSStringRopeIter const&);
    JSStringRopeIter();
#endif
    // NOLINTEND
};
