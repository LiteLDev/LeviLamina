#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct SavedImage {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk2b15ff;
    ::ll::UntypedStorage<8, 8>  mUnk72ed58;
    ::ll::UntypedStorage<4, 4>  mUnk4e781d;
    ::ll::UntypedStorage<8, 8>  mUnk839042;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    SavedImage& operator=(SavedImage const&);
    SavedImage();
#endif
    // NOLINTEND
};
