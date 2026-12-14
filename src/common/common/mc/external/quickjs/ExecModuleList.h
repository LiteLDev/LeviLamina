#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct ExecModuleList {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk86a319;
    ::ll::UntypedStorage<4, 4> mUnk3952ac;
    ::ll::UntypedStorage<4, 4> mUnk3d3359;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ExecModuleList& operator=(ExecModuleList const&);
    ExecModuleList();
#endif
    // NOLINTEND
};
