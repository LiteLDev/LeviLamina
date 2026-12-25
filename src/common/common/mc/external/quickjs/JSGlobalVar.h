#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct JSGlobalVar {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnka1de3f;
    uchar                      mUnke0b460 : 1;
    uchar                      mUnka12ebb : 1;
    uchar                      mUnk41ba72 : 1;
    ::ll::UntypedStorage<4, 4> mUnk41f9eb;
    ::ll::UntypedStorage<4, 4> mUnk551385;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    JSGlobalVar& operator=(JSGlobalVar const&);
    JSGlobalVar();
#endif
    // NOLINTEND
};
