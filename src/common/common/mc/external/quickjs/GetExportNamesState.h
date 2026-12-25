#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct GetExportNamesState {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnkbc42a6;
    ::ll::UntypedStorage<4, 4> mUnkf312a5;
    ::ll::UntypedStorage<4, 4> mUnk2d8932;
    ::ll::UntypedStorage<8, 8> mUnk8f98a5;
    ::ll::UntypedStorage<4, 4> mUnk6ed329;
    ::ll::UntypedStorage<4, 4> mUnk293d9a;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    GetExportNamesState& operator=(GetExportNamesState const&);
    GetExportNamesState();
#endif
    // NOLINTEND
};
