#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct JSReqModuleEntry {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnke713d0;
    ::ll::UntypedStorage<8, 8> mUnk5348ba;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    JSReqModuleEntry& operator=(JSReqModuleEntry const&);
    JSReqModuleEntry();
#endif
    // NOLINTEND
};
