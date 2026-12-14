#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct BCWriterState {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnkab9360;
    ::ll::UntypedStorage<8, 48> mUnkc73743;
    int                         mUnk8fba4d : 8;
    int                         mUnk6db2c0 : 8;
    int                         mUnk4efce5 : 8;
    ::ll::UntypedStorage<4, 4>  mUnk660b8e;
    ::ll::UntypedStorage<8, 8>  mUnk307278;
    ::ll::UntypedStorage<4, 4>  mUnk90cf87;
    ::ll::UntypedStorage<8, 8>  mUnk34e769;
    ::ll::UntypedStorage<4, 4>  mUnkba6fb2;
    ::ll::UntypedStorage<4, 4>  mUnkaa9126;
    ::ll::UntypedStorage<8, 8>  mUnk6bbbd4;
    ::ll::UntypedStorage<4, 4>  mUnk9015ba;
    ::ll::UntypedStorage<4, 4>  mUnkd8daa9;
    ::ll::UntypedStorage<8, 32> mUnka334cb;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    BCWriterState& operator=(BCWriterState const&);
    BCWriterState();
#endif
    // NOLINTEND
};
